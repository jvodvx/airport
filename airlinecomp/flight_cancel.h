#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

class Refund;

class FlightCancellation : public Identifiable {
private:
    std::string flightNumber; 
    std::string reason;
    std::vector<Refund*> refunds;

public:
    FlightCancellation(const std::string& id, const std::string& flightNumber, const std::string& reason);

    // Методы
    void processCancellation();
    void addRefund(Refund* refund);
    std::string getCancellationInfo() const;
};