#include "user_session.h"
#include <sstream>

UserSession::UserSession(const std::string& id, Passenger* user)
    : Identifiable(id), user(user), isActive(true) {
    loginTime = DateTime(2024, 10, 15);
    lastActivity = loginTime;
}

bool UserSession::isExpired() const {
    DateTime current(2024, 10, 15);
    // Сессия истекает через 30 минут
    return (current.getHour() * 60 + current.getMinute()) -
        (lastActivity.getHour() * 60 + lastActivity.getMinute()) > 30;
}

void UserSession::refresh() {
    lastActivity = DateTime(2024, 10, 15);
}

bool UserSession::validatePassword(const std::string& password) const {
   
    return password.length() >= 6;
}

void UserSession::logout() {
    isActive = false;
}

std::string UserSession::getSessionInfo() const {
    std::stringstream ss;
    ss << "User Session: " << id
        << " | Active: " << (isActive ? "Yes" : "No")
        << " | Expired: " << (isExpired() ? "Yes" : "No");
    return ss.str();
}