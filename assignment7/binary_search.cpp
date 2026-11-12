// Omar Abdelrazek - Assignment 7 - Binary Search
#include <iostream> // Provides cin and cout.
using namespace std; // Lets us use standard names without std::.
int main() { // Starts the program.
    const int SIZE = 8; // Sets the number of elements.
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Stores sorted numbers.
    int target; // Stores the number to find.
    cout << "Enter a number to search for: "; // Asks for the target.
    cin >> target; // Reads the target.
    int low = 0; // Starts at the first index.
    int high = SIZE - 1; // Starts at the last index.
    int foundIndex = -1; // Means the target has not been found.
    while (low <= high) { // Searches while a range remains.
        int mid = (low + high) / 2; // Finds the middle index.
        if (arr[mid] == target) { // Checks for a match.
            foundIndex = mid; // Saves the matching index.
            break; // Stops searching.
        } else if (arr[mid] < target) { // Checks whether the target is larger.
            low = mid + 1; // Searches the upper half.
        } else { // Handles a target smaller than the middle value.
            high = mid - 1; // Searches the lower half.
        } // Ends the comparison.
    } // Ends the search loop.
    if (foundIndex != -1) { // Checks whether a match was found.
        cout << target << " found at index " << foundIndex << '\n'; // Prints the index.
    } else { // Handles a missing target.
        cout << target << " not found\n"; // Prints the result.
    } // Ends the result check.
    return 0; // Ends successfully.
} // Ends main.
