// PracticeExceptions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class InvalidAgeException {
public:
    string info;
    InvalidAgeException(string s) : info(s) {}
};

int main() {
    int age = 0;
    while (age <= 0) {
        cout << "What is your age? ";
        try {
            cin >> age;
            if (age <= 0) throw InvalidAgeException("Invalid age");
        }
        catch (InvalidAgeException& e) { // specific handler
            cout << e.info << endl;
        }
        catch (...) { cout << "Unknown error" << endl; } // catch-all handler
    }
    cout << "Your age is : " << age;
}