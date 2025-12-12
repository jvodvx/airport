#include "crew.h"
#include "pilot.h"
#include "flightattendant.h"
#include <sstream>

Crew::Crew(const std::string& id, Flight* assignedFlight)
    : Identifiable(id), assignedFlight(assignedFlight) {
}

void Crew::addPilot(Pilot* pilot) {
    pilots.push_back(pilot);
}

void Crew::addFlightAttendant(FlightAttendant* flightAttendant) {
    flightAttendants.push_back(flightAttendant);
}

bool Crew::removePilot(Pilot* pilot) {
    for (auto it = pilots.begin(); it != pilots.end(); ++it) {
        if (*it == pilot) {
            pilots.erase(it);
            return true;
        }
    }
    return false;
}

bool Crew::removeFlightAttendant(FlightAttendant* flightAttendant) {
    for (auto it = flightAttendants.begin(); it != flightAttendants.end(); ++it) {
        if (*it == flightAttendant) {
            flightAttendants.erase(it);
            return true;
        }
    }
    return false;
}

bool Crew::isCrewComplete() const {
    // Минимальные требования: 2 пилота и 4 бортпроводника для стандартного рейса
    return pilots.size() >= 2 && flightAttendants.size() >= 4;
}

bool Crew::hasMinimumCrew() const {
    // Абсолютный минимум: 1 пилот и 1 бортпроводник
    return pilots.size() >= 1 && flightAttendants.size() >= 1;
}

int Crew::getTotalCrewMembers() const {
    return pilots.size() + flightAttendants.size();
}

std::string Crew::getCrewInfo() const {
    std::stringstream ss;
    ss << "Crew: " << id
        << " | Pilots: " << pilots.size()
        << " | Flight Attendants: " << flightAttendants.size()
        << " | Complete: " << (isCrewComplete() ? "Yes" : "No");
    return ss.str();
}