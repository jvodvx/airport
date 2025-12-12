#pragma once
#include "airline_exception.h"

class TransactionFailedException : public AirlineException {
public:
    TransactionFailedException(const std::string& details = "")
        : AirlineException("Transaction failed: " + details) {
    }
};

class InsufficientFundsException : public AirlineException {
public:
    InsufficientFundsException(double amount = 0.0)
        : AirlineException("Insufficient funds: $" + std::to_string(amount)) {
    }
};

class InvalidCardException : public AirlineException {
public:
    InvalidCardException(const std::string& details = "")
        : AirlineException("Invalid card: " + details) {
    }
};