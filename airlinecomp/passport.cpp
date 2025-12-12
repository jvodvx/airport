#include "passport.h"
#include "passport_exception.h"
#include <sstream>

// ИСПРАВЛЕН КОНСТРУКТОР - правильные параметры и список инициализации
Passport::Passport(const std::string& id, const std::string& series, const std::string& number,
    const std::string& firstName, const std::string& lastName,
    const DateTime& dateOfBirth, const std::string& nationality,
    const DateTime& issueDate, const DateTime& expiryDate)
    : Identifiable(id), series(series), number(number), firstName(firstName), lastName(lastName),
    dateOfBirth(dateOfBirth), nationality(nationality), issueDate(issueDate), expiryDate(expiryDate) {
}

bool Passport::isValid() const {
    DateTime current(2024, 10, 15); // Текущая дата
    if (current < expiryDate) {
        return true;
    }
    throw InvalidPassportException("Passport expired on " + expiryDate.toString());
}


int Passport::getAge() const {
    DateTime current(2024, 10, 15); // Текущая дата
    return current.getYear() - dateOfBirth.getYear();
}

std::string Passport::getPassportInfo() const {
    std::stringstream ss;
    ss << "Passport: " << series << " " << number
        << " | Name: " << firstName << " " << lastName
        << " | Nationality: " << nationality
        << " | Expires: " << expiryDate.toString();
    return ss.str();
}