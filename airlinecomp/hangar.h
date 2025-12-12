#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declaration
class Aircraft;

class Hangar : public Identifiable {
private:
    std::string hangarId;
    int capacity;
    std::vector<Aircraft*> aircraftsInside;

public:
    Hangar(const std::string& id, const std::string& hangarId, int capacity);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getHangarId() const { return hangarId; }
    int getCapacity() const { return capacity; }
    std::vector<Aircraft*> getAircraftsInside() const { return aircraftsInside; }
    int getCurrentOccupancy() const { return static_cast<int>(aircraftsInside.size()); }

    // Методы
    bool addAircraft(Aircraft* aircraft);
    bool removeAircraft(Aircraft* aircraft);
    bool isFull() const;
    bool containsAircraft(Aircraft* aircraft) const;
    std::string getHangarInfo() const;
};