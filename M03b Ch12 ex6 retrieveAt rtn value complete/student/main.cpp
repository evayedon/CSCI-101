    /* Evans Ayensu Donkor -  main.cpp
*      11/07/24        test functions of return value     */

//Data:  21 10 56 43 78 11 20 18

#include <iostream>
#include "unorderedArrayListType.h"

using namespace std;

int main() {
    unorderedArrayListType intList(25);

    int number;
    int position;;

    cout << "Enter 8 integers: ";
    for (int  count = 0; count < 8; count++) {
        cin >> number;
        intList.insertEnd(number);
    }
    cout << endl;
    cout << "intList: ";
    intList.print();
    cout << endl;

    // test of display of retrieved item
    cout << "Enter the position of the item to be retrieved: ";
    cin >> position;
    cout << endl;
    // rtnValue changed from reference to returned value
    int rtnValue = -1;
    //    intList.retrieveAt(position, rtrValue);
    rtnValue = intList.retrieveAt(position);       // after expects a returned value int, no reference parameter
    cout << "The element at the position is " << position << " is " << rtnValue << endl;

    return 0;
}