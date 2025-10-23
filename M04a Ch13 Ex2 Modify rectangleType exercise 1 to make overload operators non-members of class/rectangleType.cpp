/* rectangle.cpp -  implementation file for rectangle.h file
 * Evans Ayensu Donkor           11/17/24
 * all operators (+,-,*, ==, !=, <=, <, >=, >, ++(pre and post increment),--(pre- and post- decrement) are updated
 * from member functions to non-member functions
 */
#include <iostream>
#include <cassert>
 
#include "rectangleType.h"
 
using namespace std;  

void rectangleType::setDimension(double l, double w)
{
    if (l >= 0)
        length = l;
    else
        length = 0;

    if (w >= 0)
        width = w;
    else
        width = 0;
}

double rectangleType::getLength() const
{
    return length;
}

double rectangleType::getWidth()const
{
    return width;
}

double rectangleType::area() const
{
    return length * width;
}

double rectangleType::perimeter() const
{
    return 2 * (length + width);
}

rectangleType::rectangleType(double l, double w)
{
    setDimension(l, w);
}

rectangleType::rectangleType()
{
    length = 0;
    width = 0;
}

rectangleType operator++(rectangleType& rectangle)
{
        //increment the length and width
    ++rectangle.length;
    ++rectangle.width;

    return rectangle;   //return the incremented value of the rectangle
}

rectangleType operator++(rectangleType& rectangle,int)
{
    rectangleType temp = rectangle;
                                 //the value of the object
        //increment the length and width   
    rectangle.length++;
    rectangle.width++;

    return temp;    //return the old value of the object
}

rectangleType operator--(rectangleType& rectangle)
{
        //Decrement the length and width
    assert(rectangle.length != 0 && rectangle.width != 0);
    --rectangle.length;
    --rectangle.width;

    return rectangle;    //return the incremented value of the object
}

rectangleType operator--(rectangleType& rectangle, int)
{
    rectangleType temp = rectangle;
                                 //the value of the object

        //Decrement the length and width   
    assert(rectangle.length != 0 && rectangle.width != 0);
    rectangle.length--;
    rectangle.width--;

    return temp;    //return the old value of the object
}

rectangleType operator+
                          (const rectangleType& firstRect, const rectangleType& secondRect)
{
    rectangleType tempRect;

    tempRect.length = firstRect.length + secondRect.length;
    tempRect.width = firstRect.width + secondRect.width;

    return tempRect;
}

rectangleType operator-
                          (const rectangleType& firstRect, const rectangleType& secondRect)
{
    rectangleType tempRect;

    assert(firstRect.length >= secondRect.length &&
           firstRect.width >= secondRect.width);

    tempRect.length = firstRect.length - secondRect.length;
    tempRect.width = firstRect.width - secondRect.width;

    return tempRect;
}

rectangleType operator*(const rectangleType& firstRect, const rectangleType& secondRect)
{
    rectangleType tempRect;

    tempRect.length = firstRect.length * secondRect.length;
    tempRect.width = firstRect.width * secondRect.width;

    return tempRect;
}

bool operator==
                      (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() == secondRect.area());
}

bool operator!=
                       (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() != secondRect.area());
}

bool operator<=
                       (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() <= secondRect.area());
}

bool operator<
                       (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() < secondRect.area());
}

bool operator>=
                       (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() >= secondRect.area());
}

bool operator>
                       (const rectangleType& firstRect, const rectangleType& secondRect)
{
    return (firstRect.area() > secondRect.area());
}

ostream& operator<<(ostream& osObject, 
                      const rectangleType& rectangle)
{
    osObject << "Length = "  << rectangle.length 
             << "; Width = " << rectangle.width;

    return osObject;
}

istream& operator>>(istream& isObject, rectangleType& rectangle)
{
    isObject >> rectangle.length >> rectangle.width;

    return isObject;
}