#include "air_traffic_control.h"
#include "airspace_exc.h"
#include <sstream>
#include <iostream>

class Flight {
public:
    std::string getFlightNumber() const { return "FL001"; }
};

AirTrafficControl::AirTrafficControl(const std::string& id, const std::string& atcId, const std::string& sector)
    : Identifiable(id), atcId(atcId), sector(sector) {
}

void AirTrafficControl::authorizeTakeoff(Flight* flight) {
    if (!flight) {
        throw AirspaceConflictException("Invalid flight for takeoff authorization");
    }

    // Проверка конфликтов в воздушном пространстве
    if (hasAirspaceConflict(flight)) {
        throw AirspaceConflictException("Airspace conflict detected");
    }

    // Если конфликтов нет, авторизуем взлет
    std::cout << "Takeoff authorized for flight " << flight->getFlightNumber() << std::endl;
}

void AirTrafficControl::authorizeLanding(Flight* flight) {
    if (!flight) {
        throw AirspaceConflictException("Invalid flight for landing authorization");
    }

    // Проверка доступности посадочной полосы
    if (isRunwayOccupied()) {
        throw AirspaceConflictException("Runway occupied - cannot authorize landing");
    }

    // Авторизуем посадку
    std::cout << "Landing authorized for flight " << flight->getFlightNumber() << std::endl;
}

void AirTrafficControl::addFlight(Flight* flight) {
    if (!flight) {
        throw AirspaceConflictException("Cannot add null flight to ATC control");
    }

    // Проверка на дублирование
    for (Flight* existingFlight : controlledFlights) {
        if (existingFlight == flight) {
            throw AirspaceConflictException("Flight is already under ATC control");
        }
    }

    controlledFlights.push_back(flight);
}

bool AirTrafficControl::hasAirspaceConflict(Flight* flight) const {
    // Упрощенная проверка конфликтов
    return controlledFlights.size() >= 3; // Если управляем более 3 рейсов - конфликт
}

bool AirTrafficControl::isRunwayOccupied() const {
    // Симуляция занятости посадочной полосы
    return !controlledFlights.empty();
}

void AirTrafficControl::removeFlight(Flight* flight) {
    for (auto it = controlledFlights.begin(); it != controlledFlights.end(); ++it) {
        if (*it == flight) {
            controlledFlights.erase(it);
            break;
        }
    }
}

std::string AirTrafficControl::getATCInfo() const {
    std::stringstream ss;
    ss << "ATC: " << atcId
        << " | Sector: " << sector
        << " | Controlled Flights: " << controlledFlights.size();
    return ss.str();
}