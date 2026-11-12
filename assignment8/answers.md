# Assignment 8 Answers

## Multiple Choice

1. A) [] (empty string)
2. B) Jane
3. C) getline(cin, name);
4. B) 5
5. B) false / 0
6. B) 53
7. B) 3
8. B) 'e'
9. B) 43
10. C) "mpu"

## Bug Fixes

11. Add `#include <limits>` and place `cin.ignore(numeric_limits<streamsize>::max(), '\n');` between `cin >> age;` and `getline(cin, name);`. This removes the leftover newline.

12. `string city = "Boston";` Strings need double quotes.

13. `int sum = stoi(a) + stoi(b);` Convert each string to an integer before adding.

## Coding

14. See [vowels.cpp](vowels.cpp).

## Extra Credit

15. `cin >> name` stops at whitespace; `getline` reads the whole name.

16. `string::npos` means the search did not find a match.

17. `'A'` is a `char`; `"A"` is a string literal with a null terminator.

17 (second question). The last index is **5**.

19. See [names.cpp](names.cpp).
