//
// Created by Evans Ayensu Donkor on 11/21/2024.
// User defined exception class

#ifndef DIVISIONBYZERO_H
#define DIVISIONBYZERO_H

#include <iostream>
#include <string>
using namespace std;

class divisionByZero {
public:
    divisionByZero() {
        message = "Division by Zero";
    }
    divisionByZero(string str) {
        message = str;
    }
    string what() {
        return message;
    }
private:
    string message;
};

#endif //DIVISIONBYZERO_H
