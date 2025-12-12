#include "security.h"
#include <sstream>

Security::Security(const std::string& id, const std::string& firstName, const std::string& lastName,
    const std::string& email, const std::string& employeeId, Airline* airline,
    double salary, const DateTime& hireDate, const std::string& securityClearance)
    : Employee(id, firstName, lastName, email, employeeId, airline, salary, hireDate),
    securityClearance(securityClearance) {
}

void Security::performSecurityCheck() {
    // Симуляция проверки безопасности
}

void Security::patrolArea(const std::string& area) {
    assignedArea = area;
}

std::string Security::getSecurityInfo() const {
    std::stringstream ss;
    ss << "Security: " << getFullName()
        << " | Clearance: " << securityClearance
        << " | Area: " << assignedArea;
    return ss.str();
}