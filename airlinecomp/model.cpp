#include "model.h"
#include <sstream>

AircraftModel::AircraftModel(const std::string& name, const std::string& manuf,
    int passCapacity, int cargoCap, double range, AircraftType t)
    : modelName(name), manufacturer(manuf), passengerCapacity(passCapacity),
    cargoCapacity(cargoCap), maxRange(range), type(t) {
}

std::string AircraftModel::getTypeString() const {
    return aircraftTypeToString(type);  // Используем функцию из aircraft_type.h
}