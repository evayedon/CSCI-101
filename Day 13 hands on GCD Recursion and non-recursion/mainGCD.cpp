/* Refeence Malik Ch 15 exercise 12
 *  Use as Day 13 hands on exercise     calculate the greatest Common Divisior (GCD) for two integers
 *      - Create a function gcd(i, j) that is recursive
 *      - Create a function GCD(i, j) that is no-recursive
 *          note: follows the Euclidian algorithm       EAD
 *      - Validate and recover the input stream (expecting integers)    EAD
 *      Evans Ayensu Donkor     12/10/24   */

#include <iostream>    // input and output from/to the terminal console
#include <fstream>     // for output text file

using namespace std;

int gcd(int first, int second);     // prototype for the recursive function
int GCD(int a, int b);              // prototype for the non-recursive(loop) function

int main() {
    int firstNum;
    int secondNum;      // input values to calculate GCD
    char another = 'y'; // for multi-runs loop
    ofstream fout;      // for output .txt file

    char str[] = "The input stream is in fail state";   //  EAD
    bool done = false;                                  //  EAD set to true for good input

    fout.open("GCD.txt");   // declare file and open output
    do      // EAD test of input stream
    {
        // EAD indent two levels for input validation of mainline code
        try
        {
            while (another == 'y')
            {
                done = false;       // EAD input stream validation
                cout << "Enter the first number: ";
                cin >> firstNum;
                fout << "Enter the first number: " << firstNum << endl;   // echo input to text
                cout << "Enter the second number: ";
                cin >> secondNum;
                fout << "Enter the second number: " << secondNum << endl;   // echo input to text

                if (!cin)       // EAD test failure of input stream
                    throw str;  // EAD throw input string of characters
                done = true;    // EAD have good input here
                cout << "Using recursion..." << endl;
                cout << "The GCD of " << firstNum << " and " << secondNum << " = "
                     << gcd(firstNum, secondNum) <<  endl;
                cout << "Using non-recursion..." << endl;
                cout << "The GCD of " << firstNum << " and " << secondNum << " = "
                    << GCD(firstNum, secondNum) <<  endl;

                fout << "Using recursion..." << endl;
                fout << "The GCD of " << firstNum << " and " << secondNum << " = "
                     << gcd(firstNum, secondNum) <<  endl;
                fout << "Using non-recursion..." << endl;
                fout << "The GCD of " << firstNum << " and " << secondNum << " = "
                    << GCD(firstNum, secondNum) <<  endl;

                cout << "Another run? (y) "; cin >> another;
                fout << "Another run? (y) " << another << "\n\n";   // double space on reflected out put

            }       // end mainline loop while (another == y)

        }
        catch (const char messageStr[]) {
            cout << " " << messageStr << endl;
            cout << "Restoring the input stream." << endl;

            fout << " " << messageStr << endl;
            fout << "Restoring the input stream." << endl;
            cin.clear();        // clear input stream
            cin.ignore();
        }   // end catch block

    } while( done != true);
    cout << "** End Program **" << endl;
    fout << "** End Program **" << endl;

    fout.close();
    return 0;
}       // end main() function

int gcd(int first, int second)      // Recursion algorithm
{
    if (second == 0)
        return first;   // base case
    else
        return gcd(second, first%second);
}// end gcd function

int GCD(int a, int b) {
    while (b != 0 )       // use the eculidian algorithm
    {
        int temp = b;
        b = a % b;
        a = temp;
    }   // end while loop
    return abs(a);      // final
}   // end GCD function