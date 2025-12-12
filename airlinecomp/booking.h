#pragma once
#include <string>
#include <vector>
#include "identifiable.h"
#include "datetime.h"

class Passenger;
class BookingSeat;

enum class BookingStatus {
    PENDING,
    CONFIRMED,
    CANCELLED,
    COMPLETED
};

class Booking : public Identifiable {
private:
    std::string flightNumber; // Заменяем Flight* на строку
    std::vector<Passenger*> passengers;
    std::vector<BookingSeat*> bookedSeats;
    BookingStatus status;
    double totalPrice;
    DateTime bookingDate;
    double baseFare; // Добавляем базовую стоимость

public:
    Booking(const std::string& id, const std::string& flightNumber,
        const std::vector<Passenger*>& passengers, const std::vector<BookingSeat*>& seats,
        const DateTime& bookingDate, double baseFare);

    // Методы
    void calculateTotalPrice();
    bool confirmBooking();
    bool cancelBooking();
    bool addPassenger(Passenger* passenger, BookingSeat* seat);
    std::string getBookingInfo() const;

    // Геттеры
    std::string getFlightNumber() const { return flightNumber; }
    double getTotalPrice() const { return totalPrice; }
    BookingStatus getStatus() const { return status; }
};