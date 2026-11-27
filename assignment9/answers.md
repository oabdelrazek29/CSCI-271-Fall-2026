# Assignment 9 Answers

Omar Abdelrazek | CSCI 271

## Part A Multiple Choice

1\. B. `<fstream>`

2\. B. ifstream inFile;

3\. C. The old content is overwritten.

4\. B. When the end of the file is reached. A failed read also ends the loop.

5\. B. getline(inFile, line);

6\. C. if (!inFile.is_open())

7\. B. cerr

8\. C. 60

9\. B. f.open("log.txt", ios::app);

10\. B. name = "Maya", score = 88

11\. B. The address of another variable.

12\. B. &

13\. C. int* p;

14\. B. 20

15\. B. The value stored at the address p holds.

16\. C. nullptr

17\. B. 5

18\. B. 10

19\. B. Only a.

20\. B. a = 1, b = 12

## Part B Bug Fixes

21\. Check that the file opened and that the read succeeded before printing x.

```cpp
ifstream inFile("data.txt");
if (!inFile.is_open()) {
    cerr << "Could not open data.txt." << endl;
    return 1;
}
int x;
if (!(inFile >> x)) {
    cerr << "Could not read an integer." << endl;
    return 1;
}
cout << x << endl;
```

22\. Write the total to outFile.

```cpp
ofstream outFile("out.txt");
if (!outFile.is_open()) {
    cerr << "Could not open out.txt." << endl;
    return 1;
}
int total = 5;
outFile << "Total: " << total << endl;
outFile.close();
```

23\. Read the name first, then the score.

```cpp
string name;
int score;
while (inFile >> name >> score) {
    cout << name << ": " << score << endl;
}
```

24\. Point p at an existing int before dereferencing it.

```cpp
int value = 0;
int* p = &value;
*p = 5;
cout << *p;
```

25\. Use a pointer to double to match the type of d.

```cpp
double d = 3.14;
double* p = &d;
cout << *p;
```

26\. Pass the address of n to addOne.

```cpp
int n = 4;
addOne(&n);
```

## Part C Short Answers

27\. You can reuse the same data without typing it again each time the program runs.

28\. By default, ofstream clears the old contents when it opens an existing file. Open it with ios::app to keep the old contents and add new text at the end.

29\. Once there is no next value to read, the extraction fails and the stream tests false, ending the loop.

30\. inFile >> s skips leading whitespace and reads one word. getline(inFile, s) reads through the next newline and keeps spaces within the line.

31\. A variable such as an int stores a value like 42. A pointer variable can store the memory address of an object.

32\. As unary operators, & gets an object’s address and * accesses the object at the address stored in a pointer.

33\. Dereferencing nullptr has undefined behavior because it points to no object.

34\. A pointer parameter receives an address, so dereferencing it lets the function modify the original variable. Passing the value itself gives the function its own copy.
