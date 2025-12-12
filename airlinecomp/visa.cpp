#include "visa.h"
#include <sstream>

Visa::Visa(const std::string& id, const std::string& country, VisaType type,
    const DateTime& issueDate, const DateTime& expiryDate)
    : Identifiable(id), country(country), type(type), issueDate(issueDate), expiryDate(expiryDate) {
}

bool Visa::isValid() const {
    DateTime current(2024, 10, 15); // Текущая дата
    return expiryDate < current;
}

bool Visa::isValidForCountry(const std::string& country) const {
    return this->country == country && isValid();
}

std::string Visa::getVisaInfo() const {
    std::stringstream ss;
    ss << "Visa: " << visaTypeToString(type)
        << " | Country: " << country
        << " | Expires: " << expiryDate.toString();
    return ss.str();
}