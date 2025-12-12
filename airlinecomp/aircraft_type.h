#pragma once
#include <string>

enum class AircraftType {
    COMMERCIAL,
    CARGO,
    REGIONAL,
    PRIVATE,
    MILITARY
};

enum class MaintenanceType {
    ROUTINE,
    ENGINE,
    AVIONICS,
    STRUCTURAL,
    EMERGENCY
};

// Функция для преобразования AircraftType в строку
inline std::string aircraftTypeToString(AircraftType type) {
    switch (type) {
    case AircraftType::COMMERCIAL: return "Commercial";
    case AircraftType::CARGO: return "Cargo";
    case AircraftType::REGIONAL: return "Regional";
    case AircraftType::PRIVATE: return "Private";
    case AircraftType::MILITARY: return "Military";
    default: return "Unknown";
    }
}

// Функция для преобразования MaintenanceType в строку
inline std::string maintenanceTypeToString(MaintenanceType type) {
    switch (type) {
    case MaintenanceType::ROUTINE: return "Routine";
    case MaintenanceType::ENGINE: return "Engine";
    case MaintenanceType::AVIONICS: return "Avionics";
    case MaintenanceType::STRUCTURAL: return "Structural";
    case MaintenanceType::EMERGENCY: return "Emergency";
    default: return "Unknown";
    }
}