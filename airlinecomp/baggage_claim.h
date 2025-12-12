#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declarations
class Flight;
class Luggage;
class Passenger;

class BaggageClaim : public Identifiable {
private:
    std::string carouselNumber;
    Flight* flight;
    std::vector<Luggage*> luggageOnCarousel;

public:
    BaggageClaim(const std::string& id, const std::string& carouselNumber, Flight* flight);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getCarouselNumber() const { return carouselNumber; }
    Flight* getFlight() const { return flight; }
    std::vector<Luggage*> getLuggageOnCarousel() const { return luggageOnCarousel; }

    // Методы
    void addLuggage(Luggage* luggage);
    bool removeLuggage(Passenger* passenger);
    std::vector<Luggage*> getLuggageForPassenger(Passenger* passenger) const;
    std::string getBaggageClaimInfo() const;
};