#ifndef PI_PP_2026_DATE_H
#define PI_PP_2026_DATE_H

#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>

class Date
{
        int day;
        int month;
        int year;
    public:

        // Constructors
        Date();
        Date(int day, int month, int year);
        // Getters and Setters
        int getYear();
        int getMonth();
        int getDay();
        void setDay(int day);
        void setMonth(int month);
        void setYear(int year);
        //Friend Functions
        friend bool isLeap(const Date& date);
        friend int daysInMonth(const Date& date);
        // Methods
        std::string getDate();
        void addDays(int number_of_days);
        // Operators overload
        Date& operator+=(int number_of_days);
        friend Date operator+(Date date, int days);
        friend Date operator+(int days, Date date);
};

bool isLeap(const Date& date);
int daysInMonth(const Date& date);
#endif
