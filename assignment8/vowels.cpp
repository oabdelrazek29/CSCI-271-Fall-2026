// Omar Abdelrazek - Assignment 8 - Vowel Counter
#include <iostream> // Provides input and output.
#include <string> // Provides strings and getline.
using namespace std; // Lets us use standard names without std::.
int main() { // Starts the program.
    string sentence; // Stores the full sentence.
    int count = 0; // Starts the vowel count at zero.
    cout << "Enter a sentence: "; // Asks for a sentence.
    getline(cin, sentence); // Reads the whole line, including spaces.
    for (char c : sentence) { // Checks each character.
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || // Checks lowercase vowels.
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') { // Checks uppercase vowels.
            count++; // Adds one for a vowel.
        } // Ends the vowel check.
    } // Ends the character loop.
    cout << "Vowels: " << count << '\n'; // Prints the total.
    return 0; // Ends successfully.
} // Ends main.
