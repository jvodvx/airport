#pragma once
#include <string>
#include "person.h"
#include "datetime.h"

class Airline; // Forward declaration

class Employee : public Person {
protected:
    std::string employeeId;
    Airline* airline;
    double salary;
    DateTime hireDate;

public:
    Employee(const std::string& id, const std::string& firstName, const std::string& lastName,
        const std::string& email, const std::string& employeeId, Airline* airline,
        double salary, const DateTime& hireDate);

    std::string getDetails() const override;

    // Виртуальные методы для переопределения в производных классах
    virtual double calculateSalary() const = 0; // чисто виртуальный метод
    virtual std::string getJobTitle() const = 0;

    // Геттеры
    std::string getEmployeeId() const { return employeeId; }
    Airline* getAirline() const { return airline; }
    double getSalary() const { return salary; }
    DateTime getHireDate() const { return hireDate; }

    // Сеттеры
    void setSalary(double newSalary) { salary = newSalary; }
    void setAirline(Airline* newAirline) { airline = newAirline; }

    virtual ~Employee() = default;
};