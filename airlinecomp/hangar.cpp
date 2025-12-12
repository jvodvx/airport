#include "hangar.h"
#include <sstream>

Hangar::Hangar(const std::string& id, const std::string& hangarId, int capacity)
    : Identifiable(id), hangarId(hangarId), capacity(capacity) {
}

bool Hangar::addAircraft(Aircraft* aircraft) {
    if (aircraftsInside.size() < capacity) {
        aircraftsInside.push_back(aircraft);
        return true;
    }
    return false;
}

bool Hangar::removeAircraft(Aircraft* aircraft) {
    for (auto it = aircraftsInside.begin(); it != aircraftsInside.end(); ++it) {
        if (*it == aircraft) {
            aircraftsInside.erase(it);
            return true;
        }
    }
    return false;
}

bool Hangar::isFull() const {
    return aircraftsInside.size() >= capacity;
}

bool Hangar::containsAircraft(Aircraft* aircraft) const {
    for (Aircraft* ac : aircraftsInside) {
        if (ac == aircraft) {
            return true;
        }
    }
    return false;
}

std::string Hangar::getHangarInfo() const {
    std::stringstream ss;
    ss << "Hangar: " << hangarId
        << " | Capacity: " << capacity
        << " | Occupied: " << aircraftsInside.size() << "/" << capacity
        << " | Full: " << (isFull() ? "Yes" : "No");
    return ss.str();
}