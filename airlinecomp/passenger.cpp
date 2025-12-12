#include "passenger.h"
#include "passport_exception.h"
#include <sstream>

Passenger::Passenger(const std::string& id, const std::string& firstName, const std::string& lastName,
    const std::string& email, const Passport& passport)
    : Person(id, firstName, lastName, email), passport(passport), loyaltyProgram(nullptr) {
}

std::string Passenger::getDetails() const {
    // ИСПРАВЛЯЕМ: используем правильные методы getSeries() и getNumber()
    return "Passenger: " + getFullName() + " | Passport: " + passport.getSeries() + " " + passport.getNumber();
}

void Passenger::addVisa(const Visa& visa) {
    visas.push_back(visa);
}

bool Passenger::checkTravelDocuments(const std::string& destinationCountry) const {
    // Проверяем паспорт
    if (!passport.isValid()) {
        return false;
    }

    // Проверяем визу для страны назначения
    for (const auto& visa : visas) {
        if (visa.isValidForCountry(destinationCountry)) {
            return true;
        }
    }

    // Если виза не требуется или есть безвизовый режим
    if (destinationCountry == "Russia" || destinationCountry == "Ukraine") { // Пример
        return true;
    }

    throw VisaRequirementException(destinationCountry);
}
void Passenger::setLoyaltyProgram(LoyaltyProgram* program) {
    loyaltyProgram = program;
}

std::string Passenger::getPassengerInfo() const {
    std::stringstream ss;
    ss << getDetails() << " | Visas: " << visas.size();
    return ss.str();
}