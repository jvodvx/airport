#include "boarding_pass.h"
#include "passenger.h"
#include "booking_seat.h"
#include <sstream>

BoardingPass::BoardingPass(const std::string& id, Passenger* passenger,
    const std::string& flightNumber, BookingSeat* seat,
    const DateTime& departureTime)
    : Identifiable(id), passenger(passenger), flightNumber(flightNumber), seat(seat),
    departureTime(departureTime) {
    issueTime = DateTime(2024, 10, 15); // Текущее время
    generateQRCode();
}

bool BoardingPass::isValid() const {
    DateTime current(2024, 10, 15); // Текущее время
    // Проверяем, что посадочный талон выдан на будущий рейс
    return departureTime < current;
}

std::string BoardingPass::generateQRCode() {
    qrCode = "QRCODE_" + id + "_" + (passenger ? passenger->getId() : "") + "_" + flightNumber;
    return qrCode;
}

std::string BoardingPass::getBoardingPassInfo() const {
    std::stringstream ss;
    ss << "Boarding Pass: " << id
        << " | Passenger: " << (passenger ? passenger->getFullName() : "Unknown")
        << " | Flight: " << flightNumber
        << " | Seat: " << (seat ? seat->getNumber() : "Unknown");
    return ss.str();
}