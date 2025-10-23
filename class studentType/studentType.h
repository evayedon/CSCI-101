// CSCI 201
// Created by Evans Ayensu Donkor on 10/28/2024.
//studentType.h     - Header file of the class studentType

#ifndef STUDENTTYPE_H
#define STUDENTTYPE_H

#include <string>
using namespace std;
class studentType
{
public:
    void setData(string fn = "", string ln = "", char grade = '*',
    int tScore = 0, int prgScore = 0, double gp = 0.0);
    void setFirstName(string fn);
    void setLastName(string ln);
    void setTestScore(int tScore);
    void setProgScore(int prgScore);
    void setGrade();
    void setGPA(double gp);

    string getFirstName() const;
    string getLastName() const;
    char getGrade() const;
    int getTestScore() const;
    int getProgScore() const;
    double getGPA() const;
    void print() const;
    studentType(string fn = "", string ln = "", char grade = '*',
    int tScore = 0, int prgScore = 0, double gp = 0.0);
private:
    string firstName;
    string lastName;
    char courseGrade;
    int testScore;
    int programmingScore{};
    double GPA{};
};

#endif //STUDENTTYPE_H
