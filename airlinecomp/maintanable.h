#pragma once
#include <iostream>
#include <string>

class IMaintainable {
public:
    virtual void performMaintenance() = 0;
    virtual bool needsMaintenance() const = 0;
    virtual std::string getMaintenanceStatus() const = 0;
    virtual ~IMaintainable() = default;
};