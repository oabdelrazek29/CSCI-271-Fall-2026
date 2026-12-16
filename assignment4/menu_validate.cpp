// Omar Abdelrazek - Assignment 4 - Menu Choice Validation

// Allows the program to use cin and cout.
#include <iostream>
using namespace std; // Lets us use cin and cout without std::.

int main() {
    int choice; // Stores the menu option entered by the user.

    // A do-while loop runs at least once before checking the condition.
    do {
        cout << "Enter a menu choice (1, 2, or 3): ";
        cin >> choice; // Reads the user's choice.

        // If the choice is outside 1 to 3, display an error.
        if (choice < 1 || choice > 3) {
            cout << "Invalid choice, try again." << endl;
        }
    } while (choice < 1 || choice > 3); // Repeat until the choice is valid.

    // Display the valid option selected by the user.
    cout << "You selected option " << choice << "." << endl;

    return 0; // Ends the program successfully.
}
