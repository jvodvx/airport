#include "employee.h"
#include <sstream>

Employee::Employee(const std::string& id, const std::string& firstName, const std::string& lastName,
    const std::string& email, const std::string& employeeId, Airline* airline,
    double salary, const DateTime& hireDate)
    : Person(id, firstName, lastName, email), employeeId(employeeId), airline(airline),
    salary(salary), hireDate(hireDate) {
}

std::string Employee::getDetails() const {
    std::stringstream ss;
    ss << "Employee: " << getFullName()
        << " | ID: " << employeeId
        << " | Job: " << getJobTitle();
    return ss.str();
}