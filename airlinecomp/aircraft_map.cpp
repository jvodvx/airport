#include "aircraft_map.h"
#include <sstream>

Seat::Seat(const std::string& number, SeatClass seatClass, bool isWindow,
    bool isEmergencyExit, double priceMultiplier)
    : number(number), seatClass(seatClass), isWindow(isWindow),
    isEmergencyExit(isEmergencyExit), priceMultiplier(priceMultiplier), isAvailable(true) {
}

double Seat::calculateBasePrice(double baseFare) const {
    return baseFare * priceMultiplier;
}

std::string Seat::getSeatInfo() const {
    std::stringstream ss;
    ss << "Seat " << number
        << " | Class: " << seatClassToString(seatClass)  // Используем функцию преобразования
        << " | Window: " << (isWindow ? "Yes" : "No")
        << " | Emergency: " << (isEmergencyExit ? "Yes" : "No")
        << " | Available: " << (isAvailable ? "Yes" : "No");
    return ss.str();
}