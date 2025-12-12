#pragma once
#include <iostream>
#include <string>

class IFlyable {
public:
    virtual void takeOff() = 0;
    virtual void land() = 0;
    virtual void navigateTo(const std::string& destination) = 0;
    virtual ~IFlyable() = default;
};