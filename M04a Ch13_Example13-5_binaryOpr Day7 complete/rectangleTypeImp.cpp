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
// print not needed with << overload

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
    // increment the length and width of the rectangle
    (rectangle.length)++;
    (rectangle.width)++;

    return rectangle;       // return the incremented value of the object
}

rectangleType operator++(rectangleType& rectangle, int u)
{
    rectangleType temp = rectangle;     // copy object to temp
    // increment the length and width of the rectangle
    (rectangle.length)++;
    (rectangle.width)++;

    return temp;       // return the old value of the object
}

rectangleType operator--(rectangleType& rectangle)
{
    // decrement the length and width of the rectangle
    (rectangle.length)--;
    (rectangle.width)--;

    return rectangle;       // return the decrement value of the object
}

rectangleType operator--(rectangleType& rectangle, int u)
{
    rectangleType temp = rectangle;     // copy object to temp
    // decrement the length and width of the rectangle
    (rectangle.length)--;
    (rectangle.width)--;

    return temp;       // return the old value of the object
}

rectangleType operator+
                        (const rectangleType& firstRect, const rectangleType& secondRect)
{
    rectangleType tempRect;

    tempRect.length = firstRect.length + secondRect.length;
    tempRect.width = firstRect.width + secondRect.width;

    return tempRect;
}

rectangleType operator-(const rectangleType& firstRect, const rectangleType& secondRect)
{
    rectangleType tempRect;

    assert(firstRect.length >= secondRect.length &&
           firstRect.width >= secondRect.width);        // error check here

    tempRect.length = firstRect.length - secondRect.length;
    tempRect.width = firstRect.width - secondRect.width;

    return tempRect;
}
//$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$
rectangleType operator*
                        (const rectangleType& firstRect, const rectangleType& secondRect)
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
// &&&&&&&&&&&&&&&&&&&&&&&&&&&
// continuing uncompleted code
bool operator!=
                       (const rectangleType& firstRect, const rectangleType& secondRect) {
    return (firstRect.area() == secondRect.area());
}

bool operator<=(rectangleType& firstRect, const rectangleType& secondRect) {
    return (firstRect.area() <= secondRect.area());
}

bool operator<(rectangleType& firstRect, const rectangleType& secondRect) {

    return (firstRect.area() < secondRect.area());
}

bool operator>=(rectangleType& firstRect, const rectangleType& secondRect) {
    return (firstRect.area() >= secondRect.area());
}

bool operator>(rectangleType& firstRect, const rectangleType& secondRect) {
    return (firstRect.area() > secondRect.area());
}

// above is for basic 6 value comparison operators.
// below will be definition for extraction << and insertion >> operators

ostream& operator<<(ostream& osObject, const rectangleType& rectangle) {
    osObject << "Length = " << rectangle.length
             << " Width = " << rectangle.width;
    return osObject;
}

istream& operator>>(istream& osObject, rectangleType& rectangle) {
    osObject >> rectangle.length >> rectangle.width;
    return osObject;
}