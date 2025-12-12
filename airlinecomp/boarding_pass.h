#pragma once
#include <string>
#include "identifiable.h"
#include "datetime.h"

class Passenger;
class BookingSeat;

class BoardingPass : public Identifiable {
private:
    Passenger* passenger;
    std::string flightNumber; 
    BookingSeat* seat;
    std::string qrCode;
    DateTime issueTime;
    DateTime departureTime;

public:
    BoardingPass(const std::string& id, Passenger* passenger, const std::string& flightNumber,
        BookingSeat* seat, const DateTime& departureTime);

    // Методы
    bool isValid() const;
    std::string generateQRCode();
    std::string getBoardingPassInfo() const;
};