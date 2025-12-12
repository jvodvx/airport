#include "airport.h"
#include "terminal.h"
#include "hangar.h"
#include "air_traffic_control.h"
#include <sstream>

Airport::Airport(const std::string& id, const std::string& code, const std::string& name,
    const std::string& city, const std::string& country)
    : Identifiable(id), code(code), name(name), city(city), country(country), atc(nullptr) {
}

void Airport::addTerminal(Terminal* terminal) {
    terminals.push_back(terminal);
}

void Airport::addHangar(Hangar* hangar) {
    hangars.push_back(hangar);
}

void Airport::setAirTrafficControl(AirTrafficControl* airTrafficControl) {
    atc = airTrafficControl;
}

std::string Airport::getAirportInfo() const {
    std::stringstream ss;
    ss << "Airport: " << name << " (" << code << ")"
        << " | City: " << city << ", " << country
        << " | Terminals: " << terminals.size()
        << " | Hangars: " << hangars.size();
    return ss.str();
}