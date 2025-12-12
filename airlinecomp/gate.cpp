#include "gate.h"
#include "terminal.h"
#include <sstream>

Gate::Gate(const std::string& id, const std::string& gateNumber, Terminal* terminal)
    : Identifiable(id), gateNumber(gateNumber), terminal(terminal), currentFlight(nullptr) {
}

void Gate::assignFlight(Flight* flight) {
    currentFlight = flight;
}

void Gate::clearFlight() {
    currentFlight = nullptr;
}

bool Gate::isOccupied() const {
    return currentFlight != nullptr;
}

std::string Gate::getGateInfo() const {
    std::stringstream ss;
    ss << "Gate: " << gateNumber
        << " | Terminal: " << (terminal ? terminal->getTerminalCode() : "Unknown")
        << " | Occupied: " << (isOccupied() ? "Yes" : "No");
    return ss.str();
}