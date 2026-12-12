# CIS165 Lab 12 - Array Extremes and Counting Values
## Course Section: [CIS-165-W099]

# Initial Plan
## Program 1: Array Minimum and Maximum
I will create an integer array named values with 5 elements. I will use rand() and a for loop to fill the array with random numbers between 1 and 100. I will use two variables called smallest and largest to keep track of the lowest and highest numbers. I will compare each array element using a for loop and update these variables when I find a smaller or larger value. Finally, I will display the array, smallest number, and largest number.

## Program 2: Count Values Below a Target
I will create an integer array with 10 elements using a named constant called SIZE. I will fill the array with random numbers between 1 and 100 using rand() and a for loop. I will ask the user to enter an integer target. I will use a counter initialized to zero and a for loop to count how many array elements are strictly less than the target. Finally, I will display the array, target, and total count.

# How to Compile and Run
## I used OnlineGDB to compile and run my programs.
I selected C++17 before running each program.
If using g++, compile each program separately:

bash
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less

## Run Program 1:

bash
./array_min_max

## Run Program 2:

bash
./count_less

# Test Results
## Program 1: Array Minimum and Maximum
### Test 1: Regular numbers
Starting array:
[8, 3, 12, 3, 6]

Expected result:
Smallest: 3
Largest: 12

Actual result:
Smallest: 3
Largest: 12

Result: PASS

### Test 2: Negative numbers
Starting array:
[-8, -3, -12, -3, -6]

Expected result:
Smallest: -12
Largest: -3

Actual result:
Smallest: -12
Largest: -3

Result: PASS

### Test 3: Repeated numbers
Starting array:
[5, 5, 5, 5, 5]

Expected result:
Smallest: 5
Largest: 5

Actual result:
Smallest: 5
Largest: 5

Result: PASS

### Test 4: Additional test
Starting array:
[14, -5, 22, 0, 9]

Expected result:
Smallest: -5
Largest: 22

Actual result:
Smallest: -5
Largest: 22

Result: PASS

### Test 5: Final random array

Array size: 5

Random number range: 1 through 100.

Original array:

[69 67 28 87 59 ]

Expected result:

Smallest: [28]
Largest: [87]

Actual result:

Smallest: [28]
Largest: [87]

Result: PASS

## Program 2: Count Values Below a Target
### Test 1: Target of 10
Starting array:
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 10

Expected count: 2

Actual count: 2

Result: PASS

Only 8 and 5 are below 10. The number 10 itself does not count.

### Test 2: Target of 0
Starting array:
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 0

Expected count: 0

Actual count: 0

Result: PASS

None of the array values are below zero.

### Test 3: Target of 200
Starting array:
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 200

Expected count: 10

Actual count: 10

Result: PASS

All ten array values are below 200.

### Test 4: Additional test
Starting array:
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 50

Expected count: 5

Actual count: 5

Result: PASS

The five numbers below 50 are 8, 10, 17, 5, and 13.

### Test 5: Final random array
Array size: 10
Random number range: 1 through 100.

Original array: [25 52 54 76 87 41 51 95 67 47]

Target entered: [10]

Expected count: [0]

Actual count: [0]

Result: PASS

### Temporary Changes Restored
### After completing the fixed-array tests, I restored the random-number loops in both programs.

# Code Explanation
## Why should minimum and maximum start with an actual array element?
Minimum and maximum should start with the first number in the array because it gives the program an actual value to compare against. This also works when all the numbers are negative.

## How do your for-loop bounds match the array sizes?
Program 1 uses 5 elements, so its loops go from 0 to less than 5. Program 2 uses SIZE = 10, so its loops go from 0 to less than 10. This makes sure every element is checked without going outside the array.

## Why does the count use < rather than <=, and when is the counter initialized?
The program uses < because it only needs to count numbers strictly smaller than the target. Numbers equal to the target should not count. The counter is initialized to zero before the counting loop starts.

## What do your zero-match, all-match, and repeated-value tests check?
The zero-match test checks that the program can return zero when no numbers are below the target. The all-match test checks that it can count every number when all values are below the target. The repeated-value test checks that the minimum and maximum program works when all array values are the same.
