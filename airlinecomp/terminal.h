#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declaration
class Gate;

class Terminal : public Identifiable {
private:
    std::string terminalCode;
    std::vector<Gate*> gates;

public:
    Terminal(const std::string& id, const std::string& terminalCode);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getTerminalCode() const { return terminalCode; }
    std::vector<Gate*> getGates() const { return gates; }

    // Методы
    void addGate(Gate* gate);
    Gate* findGate(const std::string& gateNumber) const;
    std::string getTerminalInfo() const;
};