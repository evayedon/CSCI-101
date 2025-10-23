#ifndef H_rectangleType
#define H_rectangleType
   /*  change to add operators 11/12/2024 by: Evans Ayensu Donkor
    *       make all friends for existing +, *, ==, and !=
    *       add -, --, ++, (pre and post)
    *           << and >>
    *       add <=, <, >= and >
    */
class rectangleType 
{
  // new opers as friends stream insertion and extraction operators
  friend std::ostream& operator<<(std::ostream&, const rectangleType&);
  friend std::istream& operator>>(std::istream&, rectangleType& );
  friend rectangleType operator+(const rectangleType&, const rectangleType&);
    //Overload the operator +
  friend rectangleType operator-(const rectangleType&, const rectangleType&);
    //Overload the operator -
  friend rectangleType operator*(const rectangleType&, const rectangleType&);
    //Overload the operator *

    // overload increment and decrement operators - pre and post
  friend rectangleType operator++(rectangleType&);
    // pre increment
  friend rectangleType operator++(rectangleType&, int);
    // post increment
  friend rectangleType operator--(rectangleType&);
    // pre decrement
  friend rectangleType operator--(rectangleType&, int);
    // post decrement

    // overload the relational operators
  friend  bool operator==(const rectangleType&, const rectangleType&);
    //Overload the operator ==
  friend  bool operator!=(const rectangleType&, const rectangleType&);
  //Overload the operator !=
  friend  bool operator<=(const rectangleType&, const rectangleType&);
  //Overload the operator <=
  friend  bool operator<(const rectangleType&, const rectangleType&);
  //Overload the operator <
  friend  bool operator>=(const rectangleType&, const rectangleType&);
  //Overload the operator >=
  friend  bool operator>(const rectangleType&, const rectangleType&);
  // Overload the operator >

public:
    void setDimension(double l, double w);
    double getLength() const;
    double getWidth() const;
    double area() const;
    double perimeter() const;
//    void print() const;   // not needed with <<


    rectangleType();
    rectangleType(double l, double w);    // constructors

protected:
    double length;
    double width;
};

#endif
