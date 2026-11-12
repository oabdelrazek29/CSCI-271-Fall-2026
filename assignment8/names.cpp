// Omar Abdelrazek - Assignment 8 - Name Search
#include <iostream> // Provides input and output.
#include <string> // Provides strings and getline.
#include <vector> // Provides the vector type.
using namespace std; // Lets us use standard names without std::.
int main() { // Starts the program.
    vector<string> names = {"Jane Green", "Maya Rivera", "Sam"}; // Stores three names.
    string target; // Stores the name to find.
    int foundIndex = -1; // Means no match has been found.
    cout << "Search for: "; // Asks for a name.
    getline(cin, target); // Reads the full name, including spaces.
    for (size_t i = 0; i < names.size(); i++) { // Visits each valid index.
        if (names[i] == target) { // Checks for an exact match.
            foundIndex = static_cast<int>(i); // Saves the matching index.
            break; // Stops after the first match.
        } // Ends the match check.
    } // Ends the search loop.
    if (foundIndex != -1) { // Checks whether a name was found.
        cout << "Found at index " << foundIndex << '\n'; // Prints its zero-based index.
    } else { // Handles a missing name.
        cout << "Not found\n"; // Prints the result.
    } // Ends the result check.
    return 0; // Ends successfully.
} // Ends main.
