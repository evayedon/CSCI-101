/* calenderTypeImp.cpp      Implementation for class calenderType
 *      use this to create a calendar for a selected month and year
 *          Evans Ayensu Donkor     10/31/24        */

#include <iostream>
#include <cassert>      // data validation, valid month and 4-digit year entered
#include <iomanip>      // for formatting output field to create a calendar

#include "calendarType.h"
#include "dateType.h"
#include "dayType.h"
#include "extDateType.h"

using namespace std;

void calendarType::setMonth(int m) {
    firstDate.setMonth(m);
}

void calendarType::setYear(int y) {
    firstDate.setYear(y);
}

int calendarType::getMonth() {
    return firstDate.getMonth();
}

int calendarType::getYear() {
    return firstDate.getYear();
}

void calendarType::printCalendar() {
    cout << setw(21) << " ";
    firstDate.printLongMonthYear();
    cout << endl;
    printTitle();
    printDates();
    cout << endl;
}

calendarType::calendarType()        // default constructor
{
    firstDate.setDate(1,1,1500);        // anchor date
    firstDay.setDay("Monday");
}

calendarType::calendarType(int m, int y)        // constructor where month and year supplied
{
    assert( 1 <= m && m <= 12 && y >= 1500);     // validate input note 4 digit year
    firstDate.setDate(m,1,y);
    firstDay = firstDayOfMonth();
}

dayType calendarType::firstDayOfMonth() {
    int y;
    int year = firstDate.getYear();
    extDateType d;
    dayType cDay("Monday");
    for (y = 1500; y < year; y++) {
        d.setYear(y);
        if (d.isLeapYear())
            cDay.addDay(366);
        else
            cDay.addDay(365);
    }
    cDay.addDay(firstDate.numberOfDaysPassed()-1);
    return cDay;
}
void calendarType::printTitle() {
    cout << setw(7) << "Sun" << setw(7) << "Mon"
        << setw(7) << "Tue" << setw(7) << "Wed"
        << setw(7) << "Thu" << setw(7) << "Fri"
        << setw(7) << "Sat" << endl;
}
void calendarType::printDates() {
    static string weekDays[7] = {"Sunday", "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "saturday"};
    int mLength = firstDate.getDaysInMonth();
    int dValue = 1;
    dayType d("Sunday");
    int x;
    for (x = 0; x < 7; x++) {
        if (weekDays[x] == firstDay.getDay())
            break;
    }
    if (x!= 0)
        cout << setw(7 * x) << " ";
    d = firstDay;
    while (dValue <= mLength) {
        cout << setw(7) << dValue;
        dValue++;
        if (d.getDay() == "Saturday")
            cout << endl;
        d.setDay(d.nextDay());
    }
    if (d.getDay() == "Sunday")
        cout << endl;

}
