#pragma once
#include <string>
#include "identifiable.h"
#include "datetime.h"

class Passenger;

class UserSession : public Identifiable {
private:
    Passenger* user;
    DateTime loginTime;
    DateTime lastActivity;
    std::string sessionToken;
    bool isActive;

public:
    UserSession(const std::string& id, Passenger* user);

    std::string getId() const override { return id; }

    // Методы
    bool isExpired() const;
    void refresh();
    bool validatePassword(const std::string& password) const;
    void logout();

    // Геттеры
    Passenger* getUser() const { return user; }
    DateTime getLoginTime() const { return loginTime; }
    DateTime getLastActivity() const { return lastActivity; }
    std::string getSessionToken() const { return sessionToken; }
    bool getIsActive() const { return isActive; }

    std::string getSessionInfo() const;
};