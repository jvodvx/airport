#pragma once
#include <string>
#include "identifiable.h"

class UserSession;
class Passenger;
class Booking;

class MobileApp : public Identifiable {
private:
    std::string version;
    std::string os;
    UserSession* currentSession;

public:
    MobileApp(const std::string& id, const std::string& version, const std::string& os);

    std::string getId() const override { return id; }

    // Методы
    bool login(Passenger* passenger, const std::string& password);
    void logout();
    void viewBooking(Booking* booking);
    bool checkIn(Booking* booking);
    bool isUserLoggedIn() const;

    // Геттеры
    std::string getVersion() const { return version; }
    std::string getOS() const { return os; }
    UserSession* getCurrentSession() const { return currentSession; }

    std::string getAppInfo() const;
};