#include "loyalty_program.h"
#include <sstream>

LoyaltyProgram::LoyaltyProgram(const std::string& id, const std::string& programName)
    : Identifiable(id), programName(programName) {
}

void LoyaltyProgram::addPoints(Passenger* passenger, int points) {
    passengerPoints[passenger] += points;
}

bool LoyaltyProgram::redeemPoints(Passenger* passenger, int points) {
    if (passengerPoints[passenger] >= points) {
        passengerPoints[passenger] -= points;
        return true;
    }
    return false;
}

int LoyaltyProgram::getPoints(Passenger* passenger) const {
    auto it = passengerPoints.find(passenger);
    if (it != passengerPoints.end()) {
        return it->second;
    }
    return 0;
}

std::string LoyaltyProgram::getProgramInfo() const {
    std::stringstream ss;
    ss << "Loyalty Program: " << programName
        << " | Members: " << passengerPoints.size();
    return ss.str();
}