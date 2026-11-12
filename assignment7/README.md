# Assignment 7: Arrays and Vectors

**[binary_search.cpp](binary_search.cpp)**: Searches a sorted array by checking the middle value and narrowing the search range. I used a while loop and indexes to report a match or a missing number.

**[grade_tracker.cpp](grade_tracker.cpp)**: Stores grades in a vector and prints the count, average, and highest grade. I used push_back to add grades and a range-based loop to display them and calculate the results.

[Answers document](answers.docx) | [Answers as text](answers.md)

## Run a program

Compile each file separately from this folder. For example:

```sh
clang++ -std=c++17 -Wall -Wextra -pedantic binary_search.cpp -o /tmp/binary_search
/tmp/binary_search
```

## Output

These images show actual runs in a VS Code-style terminal layout.

### binary_search.cpp

![binary_search output](binary_search.png)

[Output as text](binary_search.txt)

### grade_tracker.cpp

![grade_tracker output](grade_tracker.png)

[Output as text](grade_tracker.txt)

