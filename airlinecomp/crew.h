#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

class Pilot;
class FlightAttendant;
class Flight;

class Crew : public Identifiable {
private:
    std::vector<Pilot*> pilots;
    std::vector<FlightAttendant*> flightAttendants;
    Flight* assignedFlight;

public:
    Crew(const std::string& id, Flight* assignedFlight = nullptr);

    std::string getId() const override { return id; }

    // Методы управления составом
    void addPilot(Pilot* pilot);
    void addFlightAttendant(FlightAttendant* flightAttendant);
    bool removePilot(Pilot* pilot);
    bool removeFlightAttendant(FlightAttendant* flightAttendant);

    // Методы проверки
    bool isCrewComplete() const;
    bool hasMinimumCrew() const;

    // Геттеры
    std::vector<Pilot*> getPilots() const { return pilots; }
    std::vector<FlightAttendant*> getFlightAttendants() const { return flightAttendants; }
    Flight* getAssignedFlight() const { return assignedFlight; }
    int getTotalCrewMembers() const;

    std::string getCrewInfo() const;
};