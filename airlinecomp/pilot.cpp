#include "pilot.h"
#include <sstream>

Pilot::Pilot(const std::string& id, const std::string& firstName, const std::string& lastName,
    const std::string& email, const std::string& employeeId, Airline* airline,
    double salary, const DateTime& hireDate, const std::string& licenseNumber)
    : Employee(id, firstName, lastName, email, employeeId, airline, salary, hireDate),
    licenseNumber(licenseNumber), totalFlightHours(0) {
}

double Pilot::calculateSalary() const {
    // Зарплата пилота = базовая зарплата + надбавка за часы налета
    return salary + (totalFlightHours * 10.0);
}

std::string Pilot::getJobTitle() const {
    return "Pilot";
}

std::string Pilot::getDetails() const {
    std::stringstream ss;
    ss << Employee::getDetails()
        << " | License: " << licenseNumber
        << " | Flight Hours: " << totalFlightHours
        << " | Certified Aircraft: " << allowedAircraftModels.size();
    return ss.str();
}

void Pilot::addFlightHours(int hours) {
    totalFlightHours += hours;
}

bool Pilot::canFly(const std::string& aircraftModel) const {
    for (const auto& model : allowedAircraftModels) {
        if (model == aircraftModel) {
            return true;
        }
    }
    return false;
}

void Pilot::addAircraftCertification(const std::string& aircraftModel) {
    allowedAircraftModels.push_back(aircraftModel);
}