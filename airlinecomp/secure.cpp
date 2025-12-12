#include "secure.h"
#include "terminal.h"
#include <sstream>

SecurityCheckpoint::SecurityCheckpoint(const std::string& id, const std::string& checkpointId, Terminal* terminal)
    : Identifiable(id), checkpointId(checkpointId), terminal(terminal) {
}

bool SecurityCheckpoint::performScan(Passenger& passenger, Luggage& luggage) {
    // Симуляция сканирования - всегда успешно для демонстрации
    return true;
}

std::string SecurityCheckpoint::getSecurityCheckpointInfo() const {
    std::stringstream ss;
    ss << "Security Checkpoint: " << checkpointId
        << " | Terminal: " << (terminal ? terminal->getTerminalCode() : "Unknown");
    return ss.str();
}