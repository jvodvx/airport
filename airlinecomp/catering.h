#pragma once
#include <string>
#include <vector>
#include "identifiable.h"

class InFlightMeal {
private:
    std::string mealId;
    std::string name;
    std::string type;
    std::vector<std::string> ingredients;
    double price;

public:
    InFlightMeal(const std::string& mealId, const std::string& name,
        const std::string& type, double price);

    // Методы
    bool isVegetarian() const;
    bool containsAllergen(const std::string& allergen) const;

    // Геттеры
    std::string getMealId() const { return mealId; }
    std::string getName() const { return name; }
    std::string getType() const { return type; }
    std::vector<std::string> getIngredients() const { return ingredients; }
    double getPrice() const { return price; }

    void addIngredient(const std::string& ingredient);
    std::string getMealInfo() const;
};

class CateringService : public Identifiable {
private:
    std::string serviceName;
    std::vector<InFlightMeal> menu;

public:
    CateringService(const std::string& id, const std::string& serviceName);

    std::string getId() const override { return id; }

    // Методы
    void addMeal(const InFlightMeal& meal);
    void prepareMeals(const std::string& flightId, int passengerCount);
    std::vector<InFlightMeal> getAvailableMeals() const;

    // Геттеры
    std::string getServiceName() const { return serviceName; }
    std::vector<InFlightMeal> getMenu() const { return menu; }

    std::string getCateringInfo() const;
};