#include "maintenance.h"
#include "aircraft.h"
#include <sstream>

Maintenance::Maintenance(const std::string& recordId, Aircraft* ac,
    MaintenanceType maintType, const DateTime& scheduled,
    const std::string& desc)
    : recordId(recordId), aircraft(ac), type(maintType),
    scheduledDate(scheduled), description(desc), isCompleted(false) {
}

void Maintenance::completeMaintenance() {
    isCompleted = true;
    completionDate = DateTime(2024, 10, 15); // Текущая дата
}

bool Maintenance::isOverdue() const {
    DateTime current(2024, 10, 15); // Текущая дата
    return !isCompleted && scheduledDate < current;  // Исправлено условие
}

std::string Maintenance::getMaintenanceDetails() const {
    std::stringstream ss;
    ss << "Maintenance Record: " << recordId
        << " | Aircraft: " << (aircraft ? aircraft->getTailNumber() : "Unknown")
        << " | Type: " << maintenanceTypeToString(type)  // Используем функцию преобразования
        << " | Scheduled: " << scheduledDate.toString()
        << " | Completed: " << (isCompleted ? "Yes" : "No");
    return ss.str();
}