#pragma once
#include "airline_exception.h"

class SecurityThreatDetectedException : public AirlineException {
public:
    SecurityThreatDetectedException(const std::string& details = "")
        : AirlineException("Security threat detected: " + details) {
    }
};

class PassengerBannedException : public AirlineException {
public:
    PassengerBannedException(const std::string& passengerId = "")
        : AirlineException("Passenger is banned: " + passengerId) {
    }
};