#include "booking.h"
#include "booking_seat.h"
#include <sstream>

Booking::Booking(const std::string& id, const std::string& flightNumber,
    const std::vector<Passenger*>& passengers, const std::vector<BookingSeat*>& seats,
    const DateTime& bookingDate, double baseFare)
    : Identifiable(id), flightNumber(flightNumber), passengers(passengers), bookedSeats(seats),
    status(BookingStatus::PENDING), totalPrice(0.0), bookingDate(bookingDate), baseFare(baseFare) {
    calculateTotalPrice();
}

void Booking::calculateTotalPrice() {
    totalPrice = 0.0;
    for (BookingSeat* seat : bookedSeats) {
        if (seat) {
            totalPrice += seat->calculatePrice(baseFare);
        }
    }
}

bool Booking::confirmBooking() {
    if (status == BookingStatus::PENDING) {
        status = BookingStatus::CONFIRMED;
        return true;
    }
    return false;
}

bool Booking::cancelBooking() {
    if (status == BookingStatus::PENDING || status == BookingStatus::CONFIRMED) {
        status = BookingStatus::CANCELLED;
        return true;
    }
    return false;
}

bool Booking::addPassenger(Passenger* passenger, BookingSeat* seat) {
    if (status == BookingStatus::PENDING) {
        passengers.push_back(passenger);
        bookedSeats.push_back(seat);
        calculateTotalPrice();
        return true;
    }
    return false;
}

std::string Booking::getBookingInfo() const {
    std::stringstream ss;
    ss << "Booking: " << id
        << " | Flight: " << flightNumber
        << " | Passengers: " << passengers.size()
        << " | Total: $" << totalPrice
        << " | Status: " << static_cast<int>(status);
    return ss.str();
}