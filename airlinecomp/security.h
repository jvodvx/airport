#pragma once
#include <string>
#include "employee.h"

class Security : private Employee { // ЗАКРЫТОЕ наследование
private:
    std::string securityClearance;
    std::string assignedArea;

public:
    Security(const std::string& id, const std::string& firstName, const std::string& lastName,
        const std::string& email, const std::string& employeeId, Airline* airline,
        double salary, const DateTime& hireDate, const std::string& securityClearance);

    // Using-директива для разрешения доступа к некоторым методам базового класса
    using Employee::getFullName;
    using Employee::getId;

    // Специфичные методы
    void performSecurityCheck();
    void patrolArea(const std::string& area);

    // Геттеры
    std::string getSecurityClearance() const { return securityClearance; }
    std::string getAssignedArea() const { return assignedArea; }
    std::string getSecurityInfo() const;

    // Большинство методов Employee недоступны извне из-за private наследования
};