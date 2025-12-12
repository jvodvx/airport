#include "baggage_claim.h"
#include <sstream>

BaggageClaim::BaggageClaim(const std::string& id, const std::string& carouselNumber, Flight* flight)
    : Identifiable(id), carouselNumber(carouselNumber), flight(flight) {
}

void BaggageClaim::addLuggage(Luggage* luggage) {
    luggageOnCarousel.push_back(luggage);
}

bool BaggageClaim::removeLuggage(Passenger* passenger) {
    // Симуляция выдачи багажа пассажиру
    return true;
}

std::vector<Luggage*> BaggageClaim::getLuggageForPassenger(Passenger* passenger) const {
    // Симуляция поиска багажа пассажира
    std::vector<Luggage*> result;
    return result;
}

std::string BaggageClaim::getBaggageClaimInfo() const {
    std::stringstream ss;
    ss << "Baggage Claim: " << carouselNumber
        << " | Flight: " << (flight ? "Assigned" : "None")
        << " | Luggage Items: " << luggageOnCarousel.size();
    return ss.str();
}