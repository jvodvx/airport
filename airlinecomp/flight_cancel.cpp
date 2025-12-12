#include "flight_cancel.h"
#include <sstream>

FlightCancellation::FlightCancellation(const std::string& id, const std::string& flightNumber, const std::string& reason)
    : Identifiable(id), flightNumber(flightNumber), reason(reason) {
}

void FlightCancellation::processCancellation() {
    // Логика обработки отмены рейса
}

void FlightCancellation::addRefund(Refund* refund) {
    refunds.push_back(refund);
}

std::string FlightCancellation::getCancellationInfo() const {
    std::stringstream ss;
    ss << "Flight Cancellation: " << id
        << " | Flight: " << flightNumber
        << " | Reason: " << reason
        << " | Refunds: " << refunds.size();
    return ss.str();
}