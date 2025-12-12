#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

// Forward declarations
class Terminal;
class Hangar;
class AirTrafficControl;

class Airport : public Identifiable {
private:
    std::string code;
    std::string name;
    std::string city;
    std::string country;
    std::vector<Terminal*> terminals;
    std::vector<Hangar*> hangars;
    AirTrafficControl* atc;

public:
    Airport(const std::string& id, const std::string& code, const std::string& name,
        const std::string& city, const std::string& country);

    // Реализация чисто виртуального метода
    std::string getId() const override { return id; }

    // Геттеры
    std::string getCode() const { return code; }
    std::string getName() const { return name; }
    std::string getCity() const { return city; }
    std::string getCountry() const { return country; }
    std::vector<Terminal*> getTerminals() const { return terminals; }
    std::vector<Hangar*> getHangars() const { return hangars; }
    AirTrafficControl* getAirTrafficControl() const { return atc; }

    // Методы
    void addTerminal(Terminal* terminal);
    void addHangar(Hangar* hangar);
    void setAirTrafficControl(AirTrafficControl* airTrafficControl);
    std::string getAirportInfo() const;

    virtual ~Airport() = default;
};