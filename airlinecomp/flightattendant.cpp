#include "flightattendant.h"
#include <sstream>

FlightAttendant::FlightAttendant(const std::string& id, const std::string& firstName, const std::string& lastName,
    const std::string& email, const std::string& employeeId, Airline* airline,
    double salary, const DateTime& hireDate)
    : Employee(id, firstName, lastName, email, employeeId, airline, salary, hireDate) {
}

double FlightAttendant::calculateSalary() const {
    // Зарплата бортпроводника = базовая зарплата + надбавка за языки и сертификаты
    return salary + (spokenLanguages.size() * 50.0) + (certifications.size() * 30.0);
}

std::string FlightAttendant::getJobTitle() const {
    return "Flight Attendant";
}

std::string FlightAttendant::getDetails() const {
    std::stringstream ss;
    ss << Employee::getDetails()
        << " | Languages: " << spokenLanguages.size()
        << " | Certifications: " << certifications.size();
    return ss.str();
}

void FlightAttendant::serveMeal(Passenger* passenger) const {
    // Симуляция обслуживания
}

void FlightAttendant::conductSafetyCheck() const {
    // Симуляция проверки безопасности
}

void FlightAttendant::addLanguage(const std::string& language) {
    spokenLanguages.push_back(language);
}

void FlightAttendant::addCertification(const std::string& certification) {
    certifications.push_back(certification);
}