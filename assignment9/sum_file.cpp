// Question 35: Read whole numbers from a file and print their sum.
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    // Look for numbers.txt in the folder where the program is run.
    ifstream inFile("numbers.txt");
    if (!inFile.is_open()) {
        cerr << "Error: Could not open numbers.txt." << endl;
        return 1;
    }

    int number;
    int sum = 0;
    // Add a number only when it was successfully read.
    while (inFile >> number) {
        sum += number;
    }

    cout << "Sum: " << sum << endl;
    inFile.close();
    return 0;
}
