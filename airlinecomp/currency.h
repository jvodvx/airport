#pragma once
#include <string>

enum class Currency {
    USD,
    EUR,
    RUB,
    GBP,
    JPY
};

inline std::string currencyToString(Currency currency) {
    switch (currency) {
    case Currency::USD: return "USD";
    case Currency::EUR: return "EUR";
    case Currency::RUB: return "RUB";
    case Currency::GBP: return "GBP";
    case Currency::JPY: return "JPY";
    default: return "Unknown";
    }
}

inline double getExchangeRate(Currency from, Currency to) {
    // Простые фиксированные курсы для демонстрации
    if (from == to) return 1.0;
    if (from == Currency::USD && to == Currency::EUR) return 0.85;
    if (from == Currency::EUR && to == Currency::USD) return 1.18;
    if (from == Currency::USD && to == Currency::RUB) return 75.0;
    if (from == Currency::RUB && to == Currency::USD) return 0.013;
    return 1.0;
}