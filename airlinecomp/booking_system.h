#pragma once
#include <string>
#include <vector>
#include "identifiable.h"
#include "datetime.h"

class Booking;
class Passenger;
class BookingSeat;

class BookingSystem : public Identifiable {
private:
    std::vector<std::string> availableFlights; 
    std::vector<Booking*> bookings;

public:
    BookingSystem(const std::string& id);

    // Методы
    std::vector<std::string> findFlights(const std::string& departure, const std::string& arrival,
        const DateTime& date);
    Booking* createBooking(const std::string& flightNumber, const std::vector<Passenger*>& passengers,
        const std::vector<BookingSeat*>& seats, double baseFare);
    bool checkSeatAvailability(const std::vector<BookingSeat*>& seats, BookingSeat* seat);
    std::vector<Booking*> getBookings() const { return bookings; }
    std::string getSystemInfo() const;
};