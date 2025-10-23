/* Program name: isVowel.cpp
 * Author: Evans Ayensu Donkor
 * Date last updated: 10/23/24
 * Purpose:
*/
#include <iostream>
   
using namespace std;

bool isVowel(char character);

int main()
{
	int count = 0;
    string input;
    cout << "Enter a sequence of characters (sentence): ";
    getline(cin, input);		// get
    cout << endl;
	for (int i = 0; i < input.length(); i++) {
		if (isVowel(input[i])) {
			cout << input[i] << endl;
			count++;
		}
	}
	cout << "Number of vowels: " << count << endl;
	return 0;
}

bool isVowel(const char character)
{
	switch (character)
	{
	case 'A': 
    case 'E': 
    case 'I': 
    case 'O': 
    case 'U':
	case 'a': 
    case 'e': 
    case 'i': 
    case 'o': 
    case 'u': 
        return true;
	default: 
        return false;
	}
}