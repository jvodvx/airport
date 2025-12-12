#include "blacklist.h"
#include <sstream>

Blacklist::Blacklist(const std::string& id) : Identifiable(id) {}

bool Blacklist::isBanned(Passenger* passenger) const {
    for (Passenger* bannedPassenger : bannedPassengers) {
        if (bannedPassenger == passenger) {
            return true;
        }
    }
    return false;
}

void Blacklist::addToBlacklist(Passenger* passenger, const std::string& reason) {
    if (!isBanned(passenger)) {
        bannedPassengers.push_back(passenger);
        banReasons[passenger] = reason;
    }
}

void Blacklist::removeFromBlacklist(Passenger* passenger) {
    for (auto it = bannedPassengers.begin(); it != bannedPassengers.end(); ++it) {
        if (*it == passenger) {
            bannedPassengers.erase(it);
            banReasons.erase(passenger);
            break;
        }
    }
}

std::string Blacklist::getBanReason(Passenger* passenger) const {
    auto it = banReasons.find(passenger);
    if (it != banReasons.end()) {
        return it->second;
    }
    return "Not banned";
}

std::string Blacklist::getBlacklistInfo() const {
    std::stringstream ss;
    ss << "Blacklist | Banned Passengers: " << bannedPassengers.size();
    return ss.str();
}