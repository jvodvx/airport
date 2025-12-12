#pragma once
#include <string>
#include <vector>
#include "identifiable.h"
#include "person.h"
#include "passport.h"
#include "visa.h"

// Forward declaration
class LoyaltyProgram;

class Passenger : public Person {
private:
    Passport passport;
    std::vector<Visa> visas;
    LoyaltyProgram* loyaltyProgram;

public:
    Passenger(const std::string& id, const std::string& firstName, const std::string& lastName,
        const std::string& email, const Passport& passport);

    std::string getId() const override { return id; }
    std::string getDetails() const override;

    // Геттеры
    Passport getPassport() const { return passport; }
    std::vector<Visa> getVisas() const { return visas; }
    LoyaltyProgram* getLoyaltyProgram() const { return loyaltyProgram; }

    // Методы
    void addVisa(const Visa& visa);
    bool checkTravelDocuments(const std::string& destinationCountry) const;
    void setLoyaltyProgram(LoyaltyProgram* program);
    std::string getPassengerInfo() const;
};