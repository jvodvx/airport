#pragma once
#include <string>
#include "aircraft_type.h"  // ДОБАВЬТЕ ЭТУ СТРОКУ

class AircraftModel {
private:
    std::string modelName;
    std::string manufacturer;
    int passengerCapacity;
    int cargoCapacity;
    double maxRange; // в километрах
    AircraftType type;

public:
    AircraftModel(const std::string& name, const std::string& manufacturer,
        int passCapacity, int cargoCapacity, double range, AircraftType type);

    // Геттеры
    std::string getModelName() const { return modelName; }
    std::string getManufacturer() const { return manufacturer; }
    int getPassengerCapacity() const { return passengerCapacity; }
    int getCargoCapacity() const { return cargoCapacity; }
    double getMaxRange() const { return maxRange; }
    AircraftType getType() const { return type; }

    std::string getTypeString() const;
};