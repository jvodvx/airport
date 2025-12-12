#pragma once
#include <string>
#include "identifiable.h"
#include "datetime.h"

class WeatherConditions : public Identifiable {
private:
    std::string description;
    double temperature;
    double windSpeed;
    bool isFlightAllowed;

public:
    WeatherConditions(const std::string& id, const std::string& description,
        double temperature, double windSpeed);

    std::string getId() const override { return id; }

    // Методы
    void updateFromAPI();
    bool checkFlightSafety() const;

    // Геттеры
    std::string getDescription() const { return description; }
    double getTemperature() const { return temperature; }
    double getWindSpeed() const { return windSpeed; }
    bool getIsFlightAllowed() const { return isFlightAllowed; }

    // Сеттеры
    void setDescription(const std::string& desc) { description = desc; }
    void setTemperature(double temp) { temperature = temp; }
    void setWindSpeed(double speed) { windSpeed = speed; }
    void setIsFlightAllowed(bool allowed) { isFlightAllowed = allowed; }

    std::string getWeatherInfo() const;
};
