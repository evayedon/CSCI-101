/* name: main.cpp
 * Author: Evans Ayensu Donkor
 * Date last updated: 10/28/24
 * Purpose: prints out information about a student
 */
#include <iostream>
#include <string>
#include "studentType.h"

// Main function to demonstrate the usage of the class
int main() {
    // Creating a studentType object
    studentType student1("John", "Doe", 'D', 60, 70, 3.8);

    // Printing the current student details getter functions
    cout << "First Name: " << student1.getFirstName() << endl;
    cout << "Last Name: " << student1.getLastName() << endl;
    cout << "Grade: " << student1.getGrade() << endl;
    cout << "Test Score: " << student1.getTestScore() << endl;
    cout << "Programming Score: " << student1.getProgScore() << endl;
    cout << "GPA: " << student1.getGPA() << endl;
    cout << endl;
    cout << "**************"<< endl << endl;

    // Printing the current student details using print functions
    student1.print();
    cout << endl;
    cout << "**************"<< endl << endl;

    // Modifying the student's information
    student1.setFirstName("Evans");
    student1.setLastName("Ayensu");
    student1.setTestScore(90);
    student1.setProgScore(80);
    student1.setGrade();
    student1.setGPA(3.5);

    // Printing the updated student details
    student1.print();

    return 0;
}
