#pragma once
#include <string>
#include "identifiable.h"

// Forward declarations
class Terminal;
class Flight;

class Gate : public Identifiable {
private:
    std::string gateNumber;
    Terminal* terminal;
    Flight* currentFlight;

public:
    Gate(const std::string& id, const std::string& gateNumber, Terminal* terminal);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getGateNumber() const { return gateNumber; }
    Terminal* getTerminal() const { return terminal; }
    Flight* getCurrentFlight() const { return currentFlight; }

    // Методы
    void assignFlight(Flight* flight);
    void clearFlight();
    bool isOccupied() const;
    std::string getGateInfo() const;
};