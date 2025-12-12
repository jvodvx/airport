#pragma once
#include <string>
#include "identifiable.h"
#include "class.h"

class BookingSeat : public Identifiable {  // Изменяем имя класса
private:
    std::string number;
    SeatClass seatClass;
    bool isWindow;
    bool isEmergencyExit;
    double priceMultiplier;
    bool isAvailable;

public:
    BookingSeat(const std::string& id, const std::string& number, SeatClass seatClass,
        bool isWindow = false, bool isEmergencyExit = false, double priceMultiplier = 1.0);

    // Методы
    double calculatePrice(double baseFare) const;
    std::string getSeatInfo() const;

    // Геттеры
    std::string getNumber() const { return number; }
    SeatClass getSeatClass() const { return seatClass; }
    bool getIsWindow() const { return isWindow; }
    bool getIsEmergencyExit() const { return isEmergencyExit; }
    double getPriceMultiplier() const { return priceMultiplier; }
    bool getIsAvailable() const { return isAvailable; }

    // Сеттеры
    void setIsAvailable(bool available) { isAvailable = available; }
};