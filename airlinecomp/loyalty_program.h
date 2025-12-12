#pragma once
#include <string>
#include <unordered_map>
#include "identifiable.h"

class Passenger;

class LoyaltyProgram : public Identifiable {
private:
    std::string programName;
    std::unordered_map<Passenger*, int> passengerPoints;

public:
    LoyaltyProgram(const std::string& id, const std::string& programName);

    // Методы
    void addPoints(Passenger* passenger, int points);
    bool redeemPoints(Passenger* passenger, int points);
    int getPoints(Passenger* passenger) const;
    std::string getProgramInfo() const;
};