#pragma once
#include <string>

enum class VisaType {
    TOURIST,
    BUSINESS,
    STUDENT,
    WORK,
    TRANSIT
};

inline std::string visaTypeToString(VisaType type) {
    switch (type) {
    case VisaType::TOURIST: return "Tourist";
    case VisaType::BUSINESS: return "Business";
    case VisaType::STUDENT: return "Student";
    case VisaType::WORK: return "Work";
    case VisaType::TRANSIT: return "Transit";
    default: return "Unknown";
    }
}