#include "terminal.h"
#include "gate.h"
#include <sstream>

Terminal::Terminal(const std::string& id, const std::string& terminalCode)
    : Identifiable(id), terminalCode(terminalCode) {
}

void Terminal::addGate(Gate* gate) {
    gates.push_back(gate);
}

Gate* Terminal::findGate(const std::string& gateNumber) const {
    for (Gate* gate : gates) {
        if (gate->getGateNumber() == gateNumber) {
            return gate;
        }
    }
    return nullptr;
}

std::string Terminal::getTerminalInfo() const {
    std::stringstream ss;
    ss << "Terminal: " << terminalCode
        << " | Gates: " << gates.size();
    return ss.str();
}