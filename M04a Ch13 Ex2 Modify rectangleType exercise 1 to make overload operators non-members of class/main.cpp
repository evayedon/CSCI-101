/* main.cpp -  implementation file for rectangle.h file
* Evans Ayensu Donkor           11/17/24
 * all operators (+,-,*, ==, !=, <=, <, >=, >, ++(pre and post increment),--(pre- and post- decrement) are updated
 * from member functions to non-member functions
 * test all functions
 */
#include <iostream>

#include "rectangleType.h" 
 
using namespace std;

int main()
{
	int length, width;
    rectangleType rectangle1(10, 5);                 
    rectangleType rectangle2(8, 7);

	cout << "rectangle1: " << rectangle1 << endl;

    cout << "rectangle2: " << rectangle2  << endl;                                    

    rectangleType rectangle3 = rectangle1 + rectangle2;
    
    cout << "rectangle3: " << rectangle3 << endl;
	cout << "Enter the length and width of the rectangle: ";
	cin >> length >> width;

    rectangleType rectangle4(length, width);

    cout << "rectangle4: " << rectangle4 << endl;          
	cout << endl;

	cout << "*******Compare rectangle1 and rectangle2*****" << endl;
    if (rectangle1 > rectangle2) {                  
        cout << "Area of rectangle1 is greater than the area "
             << "of rectangle2 ." << endl;                
    } else {                                             
        cout << "Area of rectangle1 is less than or equal to the area "
             << "of rectangle2 ." << endl;     
    }
	cout << endl;

	cout << "*******Compare rectangle2 and rectangle3*****" << endl;

	if (rectangle2 >= rectangle3) {
		cout << "Area of rectangle2 is greater than the area "
			 << "of rectangle3 ." << endl;
	} else {
		cout << "Area of rectangle2 is less than or equal to the area "
			 << "of rectangle3 ." << endl;
	}
	cout << endl;
	cout << "*******Compare rectangle4 and rectangle3*****" << endl;

	if ( rectangle4<= rectangle3) {
		cout << "Area of rectangle4 is less than the area "
		<< "of rectangle3 ." << endl;
	}
	else {
		cout << "Area of rectangle4 is greater than or equal to the area "
		<< "of rectangle3 ." << endl;
	}

	cout << "*******Compare rectangle4 and rectangle3*****" << endl;

	rectangle1++;
	cout << endl;

	cout << "After increment the length and width of "
		 << "rectangle1 by one unit, \n rectangle1: "
         << rectangle1 << endl;
	cout << endl;
	rectangle4 = ++rectangle3;
	cout << "pre and post increment" << endl;
	cout << "New dimension of rectangle3: " << rectangle3 << endl;
	cout << "New dimension of rectangle4: " << rectangle4 << endl;
	cout << endl;
	rectangleType rectangle5 = --rectangle4;
	rectangleType rectangle6 = rectangle2--;

	cout << "pre and post decrement" << endl;
	cout << "New dimension of rectangle5: " << rectangle5 << endl;
	cout << "New dimension of rectangle6: " << rectangle6 << endl;
	cout << endl;
	cout << "******* Compare rectangle5 and rectangle6 *****" << endl;

	if ( rectangle5 == rectangle6) {
		cout << "Area of rectangle5 is equal to the area "
		<< "of rectangle6 ." << endl;
	}
	else {
		cout << "Area of rectangle5 is is not equal to the area "
		<< "of rectangle6 ." << endl;
	}

    return 0;
}