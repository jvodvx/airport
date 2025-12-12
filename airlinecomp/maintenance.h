#pragma once
#include <string>
#include "datetime.h"
#include "aircraft_type.h"

class Aircraft; // Forward declaration

class Maintenance {
private:
    std::string recordId;
    Aircraft* aircraft;
    MaintenanceType type;
    DateTime scheduledDate;
    DateTime completionDate;
    std::string description;
    bool isCompleted;

public:
    Maintenance(const std::string& recordId, Aircraft* aircraft, MaintenanceType type,
        const DateTime& scheduledDate, const std::string& description = "");

    // Геттеры
    std::string getRecordId() const { return recordId; }
    Aircraft* getAircraft() const { return aircraft; }
    MaintenanceType getType() const { return type; }
    DateTime getScheduledDate() const { return scheduledDate; }
    DateTime getCompletionDate() const { return completionDate; }
    std::string getDescription() const { return description; }
    bool getIsCompleted() const { return isCompleted; }

    // Методы
    void completeMaintenance();
    bool isOverdue() const;
    std::string getMaintenanceDetails() const;
};