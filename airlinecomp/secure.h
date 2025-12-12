#pragma once
#include <string>
#include "identifiable.h"

// Forward declarations
class Terminal;
class Passenger;
class Luggage;

class SecurityCheckpoint : public Identifiable {
private:
    std::string checkpointId;
    Terminal* terminal;

public:
    SecurityCheckpoint(const std::string& id, const std::string& checkpointId, Terminal* terminal);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getCheckpointId() const { return checkpointId; }
    Terminal* getTerminal() const { return terminal; }

    // Методы
    bool performScan(Passenger& passenger, Luggage& luggage);
    std::string getSecurityCheckpointInfo() const;
};