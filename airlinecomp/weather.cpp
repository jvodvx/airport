#include "weather.h"
#include "weather_exc.h"
#include <sstream>

WeatherConditions::WeatherConditions(const std::string& id, const std::string& description,
    double temperature, double windSpeed)
    : Identifiable(id), description(description), temperature(temperature),
    windSpeed(windSpeed), isFlightAllowed(true) {
}

void WeatherConditions::updateFromAPI() {
    // Симуляция обновления данных о погоде
}

bool WeatherConditions::checkFlightSafety() const {
    bool safe = windSpeed < 50.0 && temperature > -40.0 && temperature < 50.0;

    if (!safe) {
        std::stringstream conditions;
        conditions << "Wind: " << windSpeed << "km/h, Temp: " << temperature << "°C";
        throw BadWeatherException(conditions.str());
    }
    return safe;
}

std::string WeatherConditions::getWeatherInfo() const {
    std::stringstream ss;
    ss << "Weather: " << description
        << " | Temp: " << temperature << "°C"
        << " | Wind: " << windSpeed << " km/h"
        << " | Flight Allowed: " << (isFlightAllowed ? "Yes" : "No");
    return ss.str();
}