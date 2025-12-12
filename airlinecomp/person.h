#pragma once
#include <string>
#include "identifiable.h"

class Person : public Identifiable {
protected:
    std::string firstName;
    std::string lastName;
    std::string email;

public:
    Person(const std::string& id, const std::string& first,
        const std::string& last, const std::string& email = "");

    std::string getFirstName() const { return firstName; }
    std::string getLastName() const { return lastName; }
    std::string getEmail() const { return email; }
    std::string getFullName() const;
    //std::string getId() const override { return id; }
    void setFirstName(const std::string& first) { firstName = first; }
    void setLastName(const std::string& last) { lastName = last; }
    void setEmail(const std::string& email) { this->email = email; }

    virtual std::string getDetails() const = 0; // чисто виртуальный метод

    virtual ~Person() = default;
};