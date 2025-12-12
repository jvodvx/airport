#include "check_in.h"
#include <sstream>

CheckIn::CheckIn(const std::string& id, const std::string& deskNumber, Flight* flight, Employee* agent)
    : Identifiable(id), deskNumber(deskNumber), flight(flight), agent(agent) {
}

bool CheckIn::processPassenger(Passenger* passenger, std::vector<Luggage*>& luggage) {
    // Симуляция процесса регистрации
    return passenger != nullptr && flight != nullptr;
}

std::string CheckIn::getCheckInInfo() const {
    std::stringstream ss;
    ss << "Check-in Desk: " << deskNumber
        << " | Flight: " << (flight ? "Assigned" : "None")
        << " | Agent: " << (agent ? "Present" : "None");
    return ss.str();
}