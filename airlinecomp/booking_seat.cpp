#include "booking_seat.h"  // Обновляем включение
#include <sstream>

BookingSeat::BookingSeat(const std::string& id, const std::string& number, SeatClass seatClass,
    bool isWindow, bool isEmergencyExit, double priceMultiplier)
    : Identifiable(id), number(number), seatClass(seatClass), isWindow(isWindow),
    isEmergencyExit(isEmergencyExit), priceMultiplier(priceMultiplier), isAvailable(true) {
}

double BookingSeat::calculatePrice(double baseFare) const {
    return baseFare * priceMultiplier;
}

std::string BookingSeat::getSeatInfo() const {
    std::stringstream ss;
    ss << "Booking Seat: " << number  // Добавляем префикс для ясности
        << " | Class: " << seatClassToString(seatClass)
        << " | Price Multiplier: " << priceMultiplier
        << " | Available: " << (isAvailable ? "Yes" : "No");
    return ss.str();
}