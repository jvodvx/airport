#pragma once
#include <string>
#include <vector>
#include "employee.h"

class Passenger;

class FlightAttendant : public Employee {
protected:
    std::vector<std::string> spokenLanguages;
    std::vector<std::string> certifications;

public:
    FlightAttendant(const std::string& id, const std::string& firstName, const std::string& lastName,
        const std::string& email, const std::string& employeeId, Airline* airline,
        double salary, const DateTime& hireDate);

    // Переопределение виртуальных методов
    double calculateSalary() const override;
    std::string getJobTitle() const override;
    std::string getDetails() const override;

    // Специфичные методы
    void serveMeal(Passenger* passenger) const;
    void conductSafetyCheck() const;
    void addLanguage(const std::string& language);
    void addCertification(const std::string& certification);

    // Геттеры
    std::vector<std::string> getSpokenLanguages() const { return spokenLanguages; }
    std::vector<std::string> getCertifications() const { return certifications; }
};