#pragma once
#include <string>
#include "datetime.h"
#include "identifiable.h"
#include "visa_type.h"

class Visa : public Identifiable {
private:
    std::string country;
    VisaType type;
    DateTime issueDate;
    DateTime expiryDate;

public:
    Visa(const std::string& id, const std::string& country, VisaType type,
        const DateTime& issueDate, const DateTime& expiryDate);

    std::string getId() const override { return id; }

    // Геттеры
    std::string getCountry() const { return country; }
    VisaType getType() const { return type; }
    DateTime getIssueDate() const { return issueDate; }
    DateTime getExpiryDate() const { return expiryDate; }

    // Методы
    bool isValid() const;
    bool isValidForCountry(const std::string& country) const;
    std::string getVisaInfo() const;
};