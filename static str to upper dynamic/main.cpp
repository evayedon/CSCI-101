/*   Evans Ayensu Donkor    -       11/05/24
        main.cpp        add tolower and make array dynamic reference ch 12 Exercise 1
       */
#include <iostream>
#include <cstring> 
#include <cctype> 
  
using namespace std;

int main()
{
    //char str[81];
    char *str;      // character list to make up a string

    int len;
    char ch;        // individual character of the string
    
    int i;

    cout << "Enter the size of the string: ";
    cin >>  len;
    cout << endl;

    cin.get(ch);        // get any line feed in the cin 
    str = new char[len + 1];        // need to initialize to new

    cout << "Enter a string of most " << len << ": ";
    cin.get(str, len + 1);  // input string here
    cout << endl;
    cout << "String in upper case letters is:" << endl;

    len = strlen(str);
    cout << "Length of string entered is " << len << endl;
    cout << "Converted to upper case " << endl;
    for (i = 0; i < len; i++)
        cout << static_cast<char>(toupper(str[i]));
    cout << endl;
    cout << "Converted to lower case " << endl;
    for (i = 0;i < len;i++)
        cout << static_cast<char>(tolower(str[i]));
    cout << endl;

    cout << "End of program" << endl;
    return 0;
}