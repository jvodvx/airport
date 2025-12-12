#include "aircraft.h"
#include <iostream>
#include <sstream>

Aircraft::Aircraft(const std::string& id, const std::string& tailNum, AircraftModel* mod)
    : Identifiable(id), tailNumber(tailNum), model(mod), totalFlightHours(0), isFlying(false) {
}

void Aircraft::takeOff() {
    if (!isFlying) {
        isFlying = true;
        std::cout << "Aircraft " << tailNumber << " is taking off." << std::endl;
    }
}

void Aircraft::land() {
    if (isFlying) {
        isFlying = false;
        std::cout << "Aircraft " << tailNumber << " has landed." << std::endl;
    }
}

void Aircraft::navigateTo(const std::string& destination) {
    std::cout << "Aircraft " << tailNumber << " navigating to " << destination << std::endl;
}

void Aircraft::performMaintenance() {
    maintenanceHistory.push_back(MaintenanceType::ROUTINE);
    std::cout << "Maintenance performed on aircraft " << tailNumber << std::endl;
}

bool Aircraft::needsMaintenance() const {
    return totalFlightHours > 1000; // Пример условия
}

std::string Aircraft::getMaintenanceStatus() const {
    return needsMaintenance() ? "Needs maintenance" : "OK";
}

std::string Aircraft::getAircraftInfo() const {
    std::stringstream ss;
    ss << "Aircraft: " << tailNumber
        << " | Model: " << (model ? model->getModelName() : "Unknown")
        << " | Flight Hours: " << totalFlightHours
        << " | Status: " << (isFlying ? "Flying" : "On ground");
    return ss.str();
}

void Aircraft::addFlightHours(int hours) {
    totalFlightHours += hours;
}

double Aircraft::calculateOperatingCost() const {
    return totalFlightHours * 250.0; // Базовая формула
}