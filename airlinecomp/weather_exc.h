#pragma once
#include "airline_exception.h"

class BadWeatherException : public AirlineException {
public:
    BadWeatherException(const std::string& conditions = "")
        : AirlineException("Bad weather conditions: " + conditions) {
    }
};