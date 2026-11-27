// Question 36: Use pointers to swap the first and last array elements.
#include <iostream>
using namespace std;

void swapValues(int* a, int* b) {
    // Dereference the pointers to change the original array elements.
    int temporary = *a;
    *a = *b;
    *b = temporary;
}

int main() {
    const int SIZE = 5;
    int scores[SIZE] = {85, 90, 78, 92, 88};

    // Pass the addresses of the first and last elements.
    swapValues(&scores[0], &scores[SIZE - 1]);

    // Print spaces between values, then finish with a newline.
    for (int i = 0; i < SIZE; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << scores[i];
    }
    cout << endl;
    return 0;
}
