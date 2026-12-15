#include "../headers/Date.h"


// Constructors
Date::Date()
{
    std::time_t time_stamp = std::chrono::system_clock::to_time_t(
        std::chrono::system_clock::now());

    std::tm lt{};
    #ifdef _WIN32
        localtime_s(&lt, &time_stamp);
    #else
        localtime_r(&time_stamp, &lt);
    #endif

    day   = lt.tm_mday;
    month = lt.tm_mon + 1;
    year  = lt.tm_year + 1900;
}

Date::Date(int day, int month, int year) : day(day), month(month), year(year) {};

// Getters and Setters

int Date::getDay()
{
    return day;
}
int Date::getMonth()
{
    return month;
}
int Date::getYear()
{
    return year;
}
void Date::setDay(int day)
{
    this->day = day;
}
void Date::setMonth(int month)
{
    this->month = month;
}
void Date::setYear(int year)
{
    this->year = year;
}
//Friend Functions
bool isLeap(const Date& date)
{
    return ( date.year % 4 == 0 && date.year % 100 != 0) || date.year % 400 == 0;
}

int daysInMonth(const Date& date)
{
    static const int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return (date.month == 2 && isLeap(date)) ? 29 : d[date.month - 1];
}
// Methods
std::string Date::getDate()
{
    return std::to_string(day) + "." + std::to_string(month) + "." + std::to_string(year);
}

void Date::addDays(int number_of_days)
{
    int var;
    while (number_of_days > 0)
    {
        if(daysInMonth(*this) - day < number_of_days)
        {
            var = daysInMonth(*this) - day;
            if ( month == 12)
            {
                month = 1;
                year = year + 1;
            }
            else
            {
                month = month + 1;
            }
            number_of_days = number_of_days - var - 1;
            day = 1;
        }
        else
        {
            day = day + number_of_days;
            break;
        }
    }
}

// Operators Overload
Date& Date::operator+=(int days)
{
    addDays(days);
    return *this;
}

Date operator+(Date date, int days)
{
    date += days;
    return date;
}

Date operator+(int days, Date date)
{
    return date + days;
}




