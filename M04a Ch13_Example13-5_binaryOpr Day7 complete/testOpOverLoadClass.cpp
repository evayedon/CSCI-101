/*   Reference Malik Ch13 Example 13-5  
      E. Ayensu Donkor CSCI 201 document
          overload of operators +, -, ==, and !=
       Fall 2024 add rectangle 5 same dimensions as rectangle1
            to illustrate == case
               revised day7 hands on exercise. Evans Ayensu Donkor  11/14/24
                  Redid to include rectangleTypeImp.cpp      EAD
                  add oper overloads for -, ++, --, pre, and post increment/decrement
                     comparison operators <=, <, >=, >, << (extraction oper) , and >> (insertion oper)
                     T: do in rectangleType.h, rectangleTypeImp.cpp, as well as client to test
                              */
//This program shows how to use the class rectangleType.

#include <iostream>                                 //Line 1
#include "rectangleType.h"                          //Line 2
using namespace std;                                //Line 3

int main()                                          //Line 4
{                                                   //Line 5
    rectangleType rectangle1(23, 45);               //Line 6
    rectangleType rectangle2(12, 10);               //Line 7
    rectangleType rectangle3;                       //Line 8
    rectangleType rectangle4;                       //Line 9
    rectangleType rectangle5(23, 45);       // EAD added

    cout << "Line 10: rectangle1: "                //Line 10
         << rectangle1;                             //Line 11
    cout << endl;                                   //Line 12

    cout << "Line 13: rectangle2: "              //Line 13
         << rectangle1;                             //Line 14
    cout << endl;                                   //Line 15

    rectangle3 = rectangle1 + rectangle2;           //Line 16 
    
    cout << "Line 17: rectangle3: "                //Line 17
         << rectangle3;                             //Line 18
    cout << endl;                                   //Line 19

    rectangle4 = rectangle1 * rectangle2;           //Line 20
    
    cout << "Line 21: rectangle4: "                //Line 21
         << rectangle4;                             //Line 22
    cout << endl;                                   //Line 23
   
    if (rectangle1 == rectangle2)                   //Line 24
        cout << "Line 25: rectangle1 and "
             << "rectangle2 are equal." << endl;    //Line 25
    else                                            //Line 26
        cout << "Line 27: rectangle1 and " 
             << "rectangle2 are not equal."
             << endl;                               //Line 27

    if (rectangle1 != rectangle3)                   //Line 28
        cout << "Line 29: rectangle1 and "
             << "rectangle3 are not equal."
             << endl;                               //Line 29
    else                                            //Line 30
        cout << "Line 31: rectangle1 and "
             << "rectangle3 are equal." << endl;    //Line 31
    if (rectangle1 != rectangle5)                   //Line EAD 28 same dimensions
        cout << "Line 29EAD: rectangle1 and "
             << "rectangle5 are not equal."
             << endl;                               //Line EAD 29
    if (rectangle1 == rectangle5)                   //Line EAD 30
        cout << "Line 31EAD: rectangle1 and "
             << "rectangle5 are equal." << endl;    //Line EAD 31

    return 0;                                       //Line 32
}                                                   //Line 33
