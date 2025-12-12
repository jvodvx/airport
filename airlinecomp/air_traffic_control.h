#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declaration для Flight
class Flight;

class AirTrafficControl : public Identifiable {
private:
    std::string atcId;
    std::string sector;
    std::vector<Flight*> controlledFlights;

    // Объявляем методы, которые используются в cpp
    bool hasAirspaceConflict(Flight* flight) const;
    bool isRunwayOccupied() const;

public:
    AirTrafficControl(const std::string& id, const std::string& atcId, const std::string& sector);

    std::string getId() const override { return id; }

    // Методы
    void authorizeTakeoff(Flight* flight);
    void authorizeLanding(Flight* flight);
    void addFlight(Flight* flight);
    void removeFlight(Flight* flight);
    std::string getATCInfo() const;
};