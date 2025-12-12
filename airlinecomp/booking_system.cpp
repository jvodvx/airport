#include "booking_system.h"
#include "booking_seat.h"
#include "booking.h"
#include <sstream>

BookingSystem::BookingSystem(const std::string& id) : Identifiable(id) {}

std::vector<std::string> BookingSystem::findFlights(const std::string& departure, const std::string& arrival,
    const DateTime& date) {
    // Простая реализация поиска рейсов
    std::vector<std::string> result;
    for (const std::string& flight : availableFlights) {
        // Логика поиска по параметрам
        result.push_back(flight);
    }
    return result;
}

Booking* BookingSystem::createBooking(const std::string& flightNumber, const std::vector<Passenger*>& passengers,
    const std::vector<BookingSeat*>& seats, double baseFare) {
    // Создание бронирования
    DateTime now(2024, 10, 15);
    Booking* booking = new Booking("B" + std::to_string(bookings.size() + 1),
        flightNumber, passengers, seats, now, baseFare);
    bookings.push_back(booking);
    return booking;
}

bool BookingSystem::checkSeatAvailability(const std::vector<BookingSeat*>& seats, BookingSeat* targetSeat) {
    // Проверка доступности места
    for (BookingSeat* seat : seats) {
        if (seat == targetSeat && seat->getIsAvailable()) {
            return true;
        }
    }
    return false;
}

std::string BookingSystem::getSystemInfo() const {
    std::stringstream ss;
    ss << "Booking System | Flights: " << availableFlights.size()
        << " | Bookings: " << bookings.size();
    return ss.str();
}