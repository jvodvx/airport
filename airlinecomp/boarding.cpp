#include "boarding.h"
#include "gate.h"
#include <sstream>

Boarding::Boarding(const std::string& id, Flight* flight, Gate* gate,
    const DateTime& startTime, const DateTime& endTime)
    : Identifiable(id), flight(flight), gate(gate), startTime(startTime),
    endTime(endTime), isActive(false) {
}

void Boarding::startBoarding() {
    isActive = true;
}

void Boarding::endBoarding() {
    isActive = false;
}

bool Boarding::scanBoardingPass(BoardingPass* boardingPass) {
    // Симуляция проверки посадочного талона
    return isActive && boardingPass != nullptr;
}

std::string Boarding::getBoardingInfo() const {
    std::stringstream ss;
    ss << "Boarding | Flight: " << (flight ? "Assigned" : "None")
        << " | Gate: " << (gate ? gate->getGateNumber() : "Unknown")
        << " | Active: " << (isActive ? "Yes" : "No");
    return ss.str();
}