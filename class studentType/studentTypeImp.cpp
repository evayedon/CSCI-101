// CSCI 201
// Created by Evans Ayensu Donkor on 10/28/2024.
//studentTypeImp.cpp     - Implementation details of the class studentType

#include <iostream>
#include <string>
#include <iomanip>
#include "studentType.h"
using namespace std;

void studentType::setData(string fn, string ln, char grade,
    int tScore, int prgScore, double gp) {
    firstName = fn;
    lastName = ln;
    testScore = tScore;
    programmingScore = prgScore;
    setGrade();
    GPA = gp;
}
// Mutator functions (setters)
void studentType::setFirstName(string fn) {
    firstName = fn;
}
void studentType:: setLastName(string ln) {
    lastName = ln;
}
void studentType::setGrade() {
    int score = (testScore + programmingScore) / 2;
    cout << "score = " << score << endl;
    if (score >= 90)
        courseGrade = 'A';
    else if (score >= 80)
        courseGrade = 'B';
    else if (score >= 70)
        courseGrade = 'C';
    else if (score >= 60)
        courseGrade = 'D';
    else if (score >= 50)
        courseGrade = 'E';
    else
        courseGrade = 'F';
}
void studentType::setTestScore(int tScore) {
    testScore = tScore;
}
void studentType::setProgScore(int prgScore) {
    programmingScore = prgScore;
}
void studentType::setGPA(double gp) {
    GPA = gp;
} //end of mutator functions

// start of accessor functions
string studentType::getFirstName() const {
    return firstName;
}
string studentType::getLastName() const {
    return lastName;
}
char studentType::getGrade() const {
    return courseGrade;
}
int studentType::getTestScore() const {
    return testScore;
}
int studentType::getProgScore() const {
    return programmingScore;
}
double studentType::getGPA() const
{
    return GPA;
}

// Function to print student details
void studentType::print() const {
    cout << "Student Information: " << endl;
    cout << "Name: " << firstName << " " << lastName << endl;
    cout << "Course Grade: " << courseGrade << endl;
    cout << "Test Score: " << testScore << endl;
    cout << "Programming Score: " << programmingScore << endl;
    cout << "GPA: " << GPA << endl;
}
studentType::studentType(string fn, string ln, char grade,
    int tScore, int prgScore, double gp) {
    firstName = fn;
    lastName = ln;
    testScore = tScore;
    programmingScore = prgScore;
    setGrade();
    GPA = gp;
}   // constructor


