#pragma once
#include <string>
#include <vector>
#include "employee.h"

class Aircraft;

class Pilot : public Employee {
private:
    std::string licenseNumber;
    std::vector<std::string> allowedAircraftModels;
    int totalFlightHours;

public:
    Pilot(const std::string& id, const std::string& firstName, const std::string& lastName,
        const std::string& email, const std::string& employeeId, Airline* airline,
        double salary, const DateTime& hireDate, const std::string& licenseNumber);

    // Переопределение виртуальных методов
    double calculateSalary() const override;
    std::string getJobTitle() const override;
    std::string getDetails() const override;

    // Специфичные методы
    void addFlightHours(int hours);
    bool canFly(const std::string& aircraftModel) const;
    void addAircraftCertification(const std::string& aircraftModel);

    // Геттеры
    std::string getLicenseNumber() const { return licenseNumber; }
    int getTotalFlightHours() const { return totalFlightHours; }
    std::vector<std::string> getAllowedAircraftModels() const { return allowedAircraftModels; }
};