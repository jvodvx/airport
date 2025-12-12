#pragma once
#include <string>
#include <iostream>

class DateTime {
private:
    int year;
    int month;
    int day;
    int hour;
    int minute;

public:
    DateTime(int y = 2024, int m = 1, int d = 1, int h = 0, int min = 0);

    int getYear() const { return year; }
    int getMonth() const { return month; }
    int getDay() const { return day; }
    int getHour() const { return hour; }
    int getMinute() const { return minute; }

    void setYear(int y) { year = y; }
    void setMonth(int m) { month = m; }
    void setDay(int d) { day = d; }
    void setHour(int h) { hour = h; }
    void setMinute(int m) { minute = m; }

    std::string toString() const;
    bool isValid() const;
    bool operator<(const DateTime& other) const;
    bool operator==(const DateTime& other) const;

    friend std::ostream& operator<<(std::ostream& os, const DateTime& dt);
};