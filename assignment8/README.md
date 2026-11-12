# Assignment 8: Strings and Text Processing

**[vowels.cpp](vowels.cpp)**: Reads a whole sentence with getline and counts a, e, i, o, and u in either case. I used a loop to check each character.

**[names.cpp](names.cpp)**: Searches a vector of three names and prints the matching index or "Not found". I used getline for full names and a loop to check for an exact match. This program completes the extra credit.

[Answers document](answers.docx) | [Answers as text](answers.md)

## Run a program

Compile each file separately from this folder. For example:

```sh
clang++ -std=c++17 -Wall -Wextra -pedantic vowels.cpp -o /tmp/vowels
/tmp/vowels
```

## Output

These images show actual runs in a VS Code-style terminal layout.

### vowels.cpp

![vowels output](vowels.png)

[Output as text](vowels.txt)

### names.cpp

![names output](names.png)

[Output as text](names.txt)

