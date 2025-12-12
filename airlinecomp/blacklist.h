#pragma once
#include <string>
#include <vector>
#include <map>
#include "identifiable.h"

// Forward declaration
class Passenger;

class Blacklist : public Identifiable {
private:
    std::vector<Passenger*> bannedPassengers;
    std::map<Passenger*, std::string> banReasons;

public:
    Blacklist(const std::string& id);

    std::string getId() const override { return id; }

    // Методы
    bool isBanned(Passenger* passenger) const;
    void addToBlacklist(Passenger* passenger, const std::string& reason);
    void removeFromBlacklist(Passenger* passenger);
    std::string getBanReason(Passenger* passenger) const;
    std::vector<Passenger*> getBannedPassengers() const { return bannedPassengers; }
    std::string getBlacklistInfo() const;
};