/*    Reference Malik Ch4 Ex 8 
          Enter two integers then operation +,-,*, or /   
          Program to return results
          Evans A. Donkor CSCI 201     Use as starter for Ch 14 exercise 2 -
              handle 1) invalid failure of input stream
                     2) divide by zero
                Also 3) invalid operator
                    - Allow capture and recovery        changes marked EAD */
#include <iostream>
#include <iomanip>
#include <string>       // EAD
#include "divisionByZero.h"     // EAD

using namespace std;
 
int main()
{ 
    int num1, num2;
    char opr;
    bool divZeroDone = false;       // EAD test recovery divide by zero
    bool inptNumDone = false;       // EAD test recovery valid integers
    bool inptOperDone = false;      // EAD test recovery valid operator

    string str = "Invalid input. You must enter an integers.";      // EAD error message
    cout << fixed << showpoint << setprecision(2);                // EAD error format

    do                              // EAD while !inptNumDone
    {
	    // EAD
    	try                         // EAD
    	{
    		cout << "Enter two integers: ";
    		cin >> num1 >> num2;
    		cout << endl;
    		if (!cin)               // EAD test input stream failure
    			throw str;          // EAD catch and recover
    		inptNumDone = true;     // EAD numbers input good
    		do                      // EAD verify valid operator while !inptOperDone
    		{
    			cout << "Enter operator: + (addition), - (subtraction),"
					 << " * (multiplication), / (division): ";
    			cin >> opr;
    			cout << endl;
    			if (opr == '+' || opr == '-' || opr == '*' || opr == '/')       // EAD
    				inptOperDone = true;             // good operator              EAD
    			else
    				cout << "Invalid operation - try again" << endl;
    		} while(!inptOperDone);

    		cout << num1 << " " << opr << " " << num2 << " = ";

    		switch (opr) {
    			case '+':
    				cout << num1 + num2 << endl;
    			break;
    			case '-':
    				cout << num1 - num2 << endl;
    			break;
    			case '*':
    				cout << num1 * num2 << endl;
    			break;
    			case '/':
    				do          // EAD while !divZeroDone
    				{
    					try {
    						if (num2 == 0)          // EAD
    							throw divisionByZero();
    						cout << num1 / num2 << endl;
    						divZeroDone = true;
    					}
    					catch (divisionByZero divByZeroObj) {
    						cout << divByZeroObj.what() << endl;
    						// cin.clear();	// EAD recover input for another
    						// cin.ignore(100, '\n');	// EAD			commented
    						cout << "Enter the divisor (non-zero please): ";	// EAD
    						cin >> num2;
    						cout << endl;
    						cout << num1 << " " << opr << " " << num2 << " = ";
    					}
    				} while (!divZeroDone);				// EAD
    			break;
    			default:
    				cout << "Illegal operation" << endl;		// EAD should be dead code
    		}
    	}			// EAD end try block
    	catch(string messageStr)		// EAD recovering from non-integer input
    	{
    		cout << messageStr << endl;
    		cout << "Restoring the input stream." << endl;
    		cin.clear();
    		cin.ignore(100, '\n');
    	}
    } while (!inptNumDone);


	return 0;
}