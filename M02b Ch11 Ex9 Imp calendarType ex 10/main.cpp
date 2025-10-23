/*   Evans Ayensu Donkor
            print calendar month for given month year
             revising main to test print
                   to a specified month and year
                get input of month and year for generating the calendar
*/
#include <iostream>

#include "calendarType.h"



 
using namespace std;
 
int main()
{
    int year, month;
    cout << "Enter 1 - 12 to indicate the calendar month to display:" << endl;
    cin >> month;
    cout << "Enter the 4 digit year: ";
    cin >> year;
    // test calendar object
    calendarType cal(month, year);     // build calendarType object cal
    cal.printCalendar();                    // print object

    return 0;
} 