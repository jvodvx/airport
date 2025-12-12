#pragma once
#include "airline_exception.h"

class AirspaceConflictException : public AirlineException {
public:
    AirspaceConflictException(const std::string& details = "")
        : AirlineException("Airspace conflict: " + details) {
    }
};

class LuggageOverweightException : public AirlineException {
public:
    LuggageOverweightException(double weight = 0.0, double limit = 0.0)
        : AirlineException("Luggage overweight: " + std::to_string(weight) +
            "kg exceeds limit: " + std::to_string(limit) + "kg") {
    }
};