#pragma once
#include <string>
#include "datetime.h"
#include "identifiable.h"

class Passport : public Identifiable {
private:
    std::string series;
    std::string number;
    std::string firstName;
    std::string lastName;
    DateTime dateOfBirth;
    std::string nationality;
    DateTime issueDate;
    DateTime expiryDate;

public:
    Passport(const std::string& id, const std::string& series, const std::string& number,
        const std::string& firstName, const std::string& lastName,
        const DateTime& dateOfBirth, const std::string& nationality,
        const DateTime& issueDate, const DateTime& expiryDate);

    std::string getId() const override { return id; }

    // ДОБАВЛЯЕМ НУЖНЫЕ ГЕТТЕРЫ
    std::string getSeries() const { return series; }
    std::string getNumber() const { return number; }
    std::string getFirstName() const { return firstName; }
    std::string getLastName() const { return lastName; }
    DateTime getDateOfBirth() const { return dateOfBirth; }
    std::string getNationality() const { return nationality; }
    DateTime getIssueDate() const { return issueDate; }
    DateTime getExpiryDate() const { return expiryDate; }

    // Методы
    bool isValid() const;
    int getAge() const;
    std::string getPassportInfo() const;
};