#pragma once
#include <vector>
#include <string>
#include "class.h"  // Добавляем включение для SeatClass

class Seat {
private:
    std::string number;
    SeatClass seatClass;
    bool isWindow;
    bool isEmergencyExit;
    double priceMultiplier;
    bool isAvailable;

public:
    Seat(const std::string& number, SeatClass seatClass, bool isWindow = false,
        bool isEmergencyExit = false, double priceMultiplier = 1.0);

    // Геттеры
    std::string getNumber() const { return number; }
    SeatClass getSeatClass() const { return seatClass; }
    bool getIsWindow() const { return isWindow; }
    bool getIsEmergencyExit() const { return isEmergencyExit; }
    double getPriceMultiplier() const { return priceMultiplier; }
    bool getIsAvailable() const { return isAvailable; }

    // Сеттеры
    void setIsAvailable(bool available) { isAvailable = available; }

    // Методы
    double calculateBasePrice(double baseFare) const;
    std::string getSeatInfo() const;
};