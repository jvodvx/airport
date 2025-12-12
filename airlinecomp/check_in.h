#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declarations
class Flight;
class Employee;
class Passenger;
class Luggage;

class CheckIn : public Identifiable {
private:
    std::string deskNumber;
    Flight* flight;
    Employee* agent;

public:
    CheckIn(const std::string& id, const std::string& deskNumber, Flight* flight, Employee* agent);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getDeskNumber() const { return deskNumber; }
    Flight* getFlight() const { return flight; }
    Employee* getAgent() const { return agent; }

    // Методы
    bool processPassenger(Passenger* passenger, std::vector<Luggage*>& luggage);
    std::string getCheckInInfo() const;
};