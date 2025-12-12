#include "catering.h"
#include <sstream>
#include <algorithm>

InFlightMeal::InFlightMeal(const std::string& mealId, const std::string& name,
    const std::string& type, double price)
    : mealId(mealId), name(name), type(type), price(price) {
}

bool InFlightMeal::isVegetarian() const {
    // Простая проверка на вегетарианство
    return type == "Vegetarian";
}

bool InFlightMeal::containsAllergen(const std::string& allergen) const {
    for (const auto& ingredient : ingredients) {
        if (ingredient == allergen) {
            return true;
        }
    }
    return false;
}

void InFlightMeal::addIngredient(const std::string& ingredient) {
    ingredients.push_back(ingredient);
}

std::string InFlightMeal::getMealInfo() const {
    std::stringstream ss;
    ss << "Meal: " << name
        << " | Type: " << type
        << " | Price: $" << price
        << " | Vegetarian: " << (isVegetarian() ? "Yes" : "No");
    return ss.str();
}

CateringService::CateringService(const std::string& id, const std::string& serviceName)
    : Identifiable(id), serviceName(serviceName) {
}

void CateringService::addMeal(const InFlightMeal& meal) {
    menu.push_back(meal);
}

void CateringService::prepareMeals(const std::string& flightId, int passengerCount) {
    // Симуляция подготовки блюд
}

std::vector<InFlightMeal> CateringService::getAvailableMeals() const {
    return menu;
}

std::string CateringService::getCateringInfo() const {
    std::stringstream ss;
    ss << "Catering: " << serviceName
        << " | Menu Items: " << menu.size();
    return ss.str();
}