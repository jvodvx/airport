#pragma once
#include <string>
#include <stdexcept>

class AirlineException : public std::exception {
private:
    std::string message;

public:
    AirlineException(const std::string& msg) : message(msg) {}

    virtual const char* what() const noexcept override {
        return message.c_str();
    }

    virtual ~AirlineException() = default;
};