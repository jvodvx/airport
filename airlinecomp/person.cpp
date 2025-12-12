#include "person.h"

Person::Person(const std::string& id, const std::string& first,
    const std::string& last, const std::string& email)
    : Identifiable(id), firstName(first), lastName(last), email(email) {
}

std::string Person::getFullName() const {
    return firstName + " " + lastName;
}