// Omar Abdelrazek - Assignment 4 - Multiplication Table

// Allows the program to use cin and cout.
#include <iostream>
using namespace std; // Lets us use cin and cout without std::.

int main() {
    int number; // Stores the number entered by the user.

    cout << "Enter a number: ";
    cin >> number; // Reads the number from the user.

    // Start at 1, stop after 10, and increase i by 1 each time.
    for (int i = 1; i <= 10; i++) {
        // Multiply the number by i and print the equation and result.
        cout << number << " x " << i << " = " << number * i << endl;
    }

    return 0; // Ends the program successfully.
}
