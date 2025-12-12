#include "datetime.h"
#include <sstream>
#include <iomanip>

DateTime::DateTime(int y, int m, int d, int h, int min)
    : year(y), month(m), day(d), hour(h), minute(min) {
}

std::string DateTime::toString() const {
    std::stringstream ss;
    ss << std::setfill('0')
        << std::setw(2) << day << "."
        << std::setw(2) << month << "."
        << year << " "
        << std::setw(2) << hour << ":"
        << std::setw(2) << minute;
    return ss.str();
}

bool DateTime::isValid() const {
    return year >= 1900 && year <= 2100 &&
        month >= 1 && month <= 12 &&
        day >= 1 && day <= 31 &&
        hour >= 0 && hour <= 23 &&
        minute >= 0 && minute <= 59;
}

bool DateTime::operator<(const DateTime& other) const {
    if (year != other.year) return year < other.year;
    if (month != other.month) return month < other.month;
    if (day != other.day) return day < other.day;
    if (hour != other.hour) return hour < other.hour;
    return minute < other.minute;
}

bool DateTime::operator==(const DateTime& other) const {
    return year == other.year && month == other.month &&
        day == other.day && hour == other.hour && minute == other.minute;
}

std::ostream& operator<<(std::ostream& os, const DateTime& dt) {
    os << dt.toString();
    return os;
}