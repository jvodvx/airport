#pragma once
#include <string>

enum class SeatClass {
    ECONOMY,
    BUSINESS,
    FIRST
};

inline std::string seatClassToString(SeatClass seatClass) {
    switch (seatClass) {
    case SeatClass::ECONOMY: return "Economy";
    case SeatClass::BUSINESS: return "Business";
    case SeatClass::FIRST: return "First";
    default: return "Unknown";
    }
}