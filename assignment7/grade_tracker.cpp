// Omar Abdelrazek - Assignment 7 - Grade Tracker
#include <iostream> // Provides input and output.
#include <vector> // Provides the vector type.
using namespace std; // Lets us use standard names without std::.
int main() { // Starts the program.
    vector<int> grades; // Creates an empty grade list.
    int count; // Stores how many grades to enter.
    cout << "How many grades? "; // Asks for the number of grades.
    cin >> count; // Reads the count.
    if (count <= 0) { // Prevents an empty list and division by zero.
        cout << "Please enter at least one grade.\n"; // Explains the valid count.
        return 0; // Stops before reading grades.
    } // Ends the count check.
    for (int i = 0; i < count; i++) { // Repeats once per grade.
        int grade; // Stores the current grade.
        cout << "Enter grade " << i + 1 << ": "; // Labels the prompt.
        cin >> grade; // Reads the grade.
        grades.push_back(grade); // Adds it to the vector.
    } // Ends the input loop.
    int sum = 0; // Starts the total at zero.
    int highest = grades[0]; // Starts with the first grade.
    cout << "Grades:"; // Labels the grade list.
    for (int g : grades) { // Visits each grade with a range-based loop.
        cout << ' ' << g; // Prints the current grade.
        sum += g; // Adds it to the total.
        if (g > highest) { // Checks for a new highest grade.
            highest = g; // Updates the highest grade.
        } // Ends the highest check.
    } // Ends the grade loop.
    double average = static_cast<double>(sum) / grades.size(); // Keeps decimal precision.
    cout << "\nCount: " << grades.size() << '\n'; // Prints the number of grades.
    cout << "Average: " << average << '\n'; // Prints the average.
    cout << "Highest: " << highest << '\n'; // Prints the highest grade.
    return 0; // Ends successfully.
} // Ends main.
