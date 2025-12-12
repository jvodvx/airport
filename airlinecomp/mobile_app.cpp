#include "mobile_app.h"
#include "user_session.h"
#include <sstream>

MobileApp::MobileApp(const std::string& id, const std::string& version, const std::string& os)
    : Identifiable(id), version(version), os(os), currentSession(nullptr) {
}

bool MobileApp::login(Passenger* passenger, const std::string& password) {
    if (passenger && !currentSession) {
        UserSession* session = new UserSession("SESS001", passenger);
        if (session->validatePassword(password)) {
            currentSession = session;
            return true;
        }
        delete session;
    }
    return false;
}

void MobileApp::logout() {
    if (currentSession) {
        currentSession->logout();
        delete currentSession;
        currentSession = nullptr;
    }
}

void MobileApp::viewBooking(Booking* booking) {
    // Симуляция просмотра бронирования
}

bool MobileApp::checkIn(Booking* booking) {
    // Симуляция онлайн-регистрации
    return currentSession != nullptr && booking != nullptr;
}

bool MobileApp::isUserLoggedIn() const {
    return currentSession != nullptr && currentSession->getIsActive();
}

std::string MobileApp::getAppInfo() const {
    std::stringstream ss;
    ss << "Mobile App: v" << version
        << " | OS: " << os
        << " | Logged In: " << (isUserLoggedIn() ? "Yes" : "No");
    return ss.str();
}