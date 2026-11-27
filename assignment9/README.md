# Assignment 9: File I/O and Pointers

**[sum_file.cpp](sum_file.cpp)**: Opens [numbers.txt](numbers.txt), checks that it opened, and adds each integer as it is read. The sample file contains `10 20 30`, so the program prints `Sum: 60`. This completes extra-credit question 35.

**[swap_ends.cpp](swap_ends.cpp)**: Passes the addresses of the first and last array elements to `swapValues`. The function uses a temporary variable and dereferences both pointers to swap the original values. This completes extra-credit question 36.

[Answers document](answers.docx) | [Answers as text](answers.md) | [Extra-credit document](extra_credit.docx)

## Run a program

Compile each file separately from this folder. Run `sum_file` from this folder so it can find `numbers.txt`.

```sh
clang++ -std=c++17 -Wall -Wextra -pedantic sum_file.cpp -o /tmp/sum_file
/tmp/sum_file

clang++ -std=c++17 -Wall -Wextra -pedantic swap_ends.cpp -o /tmp/swap_ends
/tmp/swap_ends
```

## Output

These screenshots show the programs running in the VS Code terminal.

### sum_file.cpp

![sum_file output](sum_file.png)

[Output as text](sum_file.txt)

### swap_ends.cpp

![swap_ends output](swap_ends.png)

[Output as text](swap_ends.txt)
