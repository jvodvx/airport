#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "identifiable.h"
#include "flyable.h"
#include "aircraft_type.h"
#include "maintanable.h"
#include "model.h"

class Aircraft : public Identifiable, public IFlyable, public IMaintainable {
protected:
    std::string tailNumber;
    AircraftModel* model;
    int totalFlightHours;
    bool isFlying;
    std::vector<MaintenanceType> maintenanceHistory;

public:
    Aircraft(const std::string& id, const std::string& tailNumber, AircraftModel* model);
    virtual ~Aircraft() = default;

    // Реализация чисто виртуальных методов из Identifiable
    std::string getId() const override { return id; }

    // Реализация интерфейса IFlyable
    void takeOff() override;
    void land() override;
    void navigateTo(const std::string& destination) override;

    // Реализация интерфейса IMaintainable
    void performMaintenance() override;
    bool needsMaintenance() const override;
    std::string getMaintenanceStatus() const override;

    // Собственные методы
    virtual std::string getAircraftInfo() const;
    void addFlightHours(int hours);
    int getTotalFlightHours() const { return totalFlightHours; }
    std::string getTailNumber() const { return tailNumber; }
    AircraftModel* getModel() const { return model; }

    // Виртуальный метод для переопределения в производных классах
    virtual double calculateOperatingCost() const;
};