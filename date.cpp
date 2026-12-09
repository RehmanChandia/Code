
#include "Date.h"
#include <iostream>
#include <stdexcept>
using namespace std;

// Constructor
 Date(int day, int month, int year)
{
    if (month < 1 || month > 12)
        throw invalid_argument("Invalid month");

    int maxDays;

    if (month == 2)
    {
        if (year % 400 == 0 ||
            (year % 4 == 0 && year % 100 != 0))
            maxDays = 29;
        else
            maxDays = 28;
    }
    else if (month == 4 || month == 6 ||
             month == 9 || month == 11)
    {
        maxDays = 30;
    }
    else
    {
        maxDays = 31;
    }

    if (day < 1 || day > maxDays)
        throw invalid_argument("Invalid day");

    this->day = day;
    this->month = month;
    this->year = year;
}

// Increment date by one day
void Date::inrementDay()
{
    int maxDays;

    if (month == 2)
    {
        if (year % 400 == 0 ||
            (year % 4 == 0 && year % 100 != 0))
            maxDays = 29;
        else
            maxDays = 28;
    }
    else if (month == 4 || month == 6 ||
             month == 9 || month == 11)
    {
        maxDays = 30;
    }
    else
    {
        maxDays = 31;
    }

    if (day < maxDays)
    {
        day++;
    }
    else
    {
        day = 1;

        if (month < 12)
            month++;
        else
        {
            month = 1;
            year++;
        }
    }
}

// Print date in numeric format
void Date::print()
{
    cout << day << "-" << month << "-" << year << endl;
}

// Print date in long format
void Date::printLong()
{
    string months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };

    cout << months[month - 1] << " "
         << day << ", " << year << endl;
}
