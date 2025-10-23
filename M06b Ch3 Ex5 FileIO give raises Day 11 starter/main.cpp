/* Reference Ch3 exercise 5     
   Process input file of employees and issue special raise - straight line
   Notes: current inline code sequential assumes 3 employees.  Need to add
        1)  while loop to read input file for any number of employees Ch5
        2)  place input records in Records (structs)                  Ch9 
   J Treacy Fall 2024 CSCI 201 
       Mod to prompt for provided file name (Ch3_Ex5Dat.txt) JCT 
       output file Ch3_Ex5Output.txt Change extension from .dat 
       prep for Ch9 exercise to use struct for input/output records   
       Input: lastName, firstName, currentSalary, increaseRate
       Output: firstName, LastName, UpdatedSalary */
#include <iostream>
#include <fstream>
#include <string> 
#include <iomanip> 
 
using namespace std;

int main()
{
	ifstream inFile;
	ofstream outFile;

	string firstName;
    string lastName;
    double currentSalary;
    double increaseRate;
    double updatedSalary;
    string filename;

    cout << "Please enter the input filename: (Ch3_Ex5Data.txt)" << endl;   // JCT
    cin >> filename;
	inFile.open(filename);
	outFile.open("Ch3_Ex5Output.txt");  // JCT from .dat

    outFile << fixed << showpoint << setprecision(2);

	inFile >> lastName >> firstName;
    inFile >> currentSalary >> increaseRate;

    updatedSalary = currentSalary * (1 + increaseRate / 100);

    outFile << firstName << " " << lastName 
            << " " << updatedSalary << endl;

	inFile >> lastName >> firstName;
    inFile >> currentSalary >> increaseRate;

    updatedSalary = currentSalary * (1 + increaseRate / 100);

    outFile << firstName << " " << lastName 
            << " " << updatedSalary << endl;

    inFile >> lastName >> firstName;
    inFile >> currentSalary >> increaseRate;

    updatedSalary = currentSalary * (1 + increaseRate / 100);

    outFile << firstName << " " << lastName 
            << " " << updatedSalary << endl;

	return 0;
}
