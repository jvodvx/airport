#pragma once
#include <string>
#include "datetime.h"
#include "identifiable.h"

// Forward declarations
class Flight;
class Gate;
class BoardingPass;

class Boarding : public Identifiable {
private:
    Flight* flight;
    Gate* gate;
    DateTime startTime;
    DateTime endTime;
    bool isActive;

public:
    Boarding(const std::string& id, Flight* flight, Gate* gate,
        const DateTime& startTime, const DateTime& endTime);

    std::string getId() const override { return id; }

    // Геттеры
    Flight* getFlight() const { return flight; }
    Gate* getGate() const { return gate; }
    DateTime getStartTime() const { return startTime; }
    DateTime getEndTime() const { return endTime; }
    bool getIsActive() const { return isActive; }

    // Методы
    void startBoarding();
    void endBoarding();
    bool scanBoardingPass(BoardingPass* boardingPass);
    std::string getBoardingInfo() const;
};