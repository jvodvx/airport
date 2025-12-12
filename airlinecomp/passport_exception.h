#pragma once
#include "airline_exception.h"

class InvalidPassportException : public AirlineException {
public:
    InvalidPassportException(const std::string& reason = "Passport is invalid or expired")
        : AirlineException("Invalid Passport: " + reason) {
    }
};

class VisaRequirementException : public AirlineException {
public:
    VisaRequirementException(const std::string& country = "")
        : AirlineException("Visa required for destination: " + country) {
    }
};

class InvalidTravelDocumentsException : public AirlineException {
public:
    InvalidTravelDocumentsException(const std::string& details = "")
        : AirlineException("Invalid travel documents: " + details) {
    }
};