# bill-rate-comparison-
# Treasury Bill Rate Comparison Toolkit

A beginner-friendly **C++ console application** that compares Treasury
Bill instrument rates. It accepts two kinds of rate data---whole-number
rates (basis points) and decimal rates (percentages)---then calculates
the best yield, worst yield, average yield, and descending ranking for
each set.

> **Project type:** Console-based C++ application\
> **Main language:** C++\
> **Core concepts:** Class Templates, Function Templates, Classes and
> Objects, Dynamic Memory Allocation, Sorting, and Exception Handling\
> **Difficulty:** Medium\
> **Estimated time:** 5--6 hours

------------------------------------------------------------------------

## Table of Contents

1.  [Project Overview](#1-project-overview)
2.  [Problem Statement](#2-problem-statement)
3.  [Project Objectives](#3-project-objectives)
4.  [Main Features](#4-main-features)
5.  [Technology and Concepts Used](#5-technology-and-concepts-used)
6.  [Project Modules](#6-project-modules)
7.  [Complete Workflow](#7-complete-workflow)
8.  [Flowcharts](#8-flowcharts)
9.  [Program Logic and Algorithms](#9-program-logic-and-algorithms)
10. [How to Compile and Run](#10-how-to-compile-and-run)
11. [Sample Input and Output](#11-sample-input-and-output)
12. [Validation and Exception
    Handling](#12-validation-and-exception-handling)
13. [Limitations and Future
    Improvements](#13-limitations-and-future-improvements)
14. [Conclusion](#14-conclusion)

------------------------------------------------------------------------

## 1. Project Overview

The **Treasury Bill Rate Comparison Toolkit** is a menu-free,
console-based C++ program designed to compare the yields of multiple
financial instruments.

The program asks the user how many instruments they want to compare. It
then accepts two separate sets of rates:

-   **Integer rates:** Whole-number values representing basis points.
-   **Floating-point rates:** Decimal values representing percentages.

For each set, the application finds:

-   The highest rate (best yield).
-   The lowest rate (worst yield).
-   The average rate.
-   The ranking of rates from highest to lowest.

The program uses a generic class template named `Series<T>` to store
rates in a dynamically allocated array. Function templates perform the
calculations, so the same logic works with both `int` and `float`
values.

**Important:** In the current version, integer rates and percentage
rates are analysed and ranked separately. The program does not convert
one unit into the other or combine both sets into one ranking.

------------------------------------------------------------------------

## 2. Problem Statement

Comparing financial instrument yields manually can take time and may
lead to calculation mistakes, especially when several rates must be
checked.

The aim of this project is to create a simple C++ toolkit that stores
multiple rates and automatically calculates the best, worst, and average
yield. It also sorts the entered rates in descending order to show their
ranking.

The solution should work with both integer and floating-point data types
using templates, rather than writing separate calculation functions for
each type.

------------------------------------------------------------------------

## 3. Project Objectives

1.  Store multiple rates using a class template.
2.  Allocate memory dynamically according to the number of instruments
    entered by the user.
3.  Accept integer rates in basis points.
4.  Accept floating-point rates in percentages.
5.  Use function templates to calculate the best yield.
6.  Use function templates to calculate the worst yield.
7.  Calculate the average yield.
8.  Rank rates from highest to lowest.
9.  Use exception handling to report invalid instrument counts and
    negative rates.
10. Display results clearly in the console.

------------------------------------------------------------------------

## 4. Main Features

  -----------------------------------------------------------------------
  Feature                             Description
  ----------------------------------- -----------------------------------
  Dynamic input                       User chooses the number of rates at
                                      runtime.

  Class template                      `Series<T>` stores either integer
                                      or floating-point rates.

  Dynamic memory                      `new` allocates an array based on
                                      the entered size.

  Best yield                          Finds the maximum rate.

  Worst yield                         Finds the minimum rate.

  Average yield                       Calculates the sum divided by the
                                      number of rates.

  Ranking                             Sorts a copy of the rates in
                                      descending order.

  Exception handling                  Displays an error for a
                                      non-positive count or negative
                                      rate.

  Memory cleanup                      Destructor releases the dynamically
                                      allocated array.
  -----------------------------------------------------------------------

------------------------------------------------------------------------

## 5. Technology and Concepts Used

### Programming language

-   C++

### Header files

-   `<iostream>` --- input and output.
-   `<string>` --- string support and general text use.

### C++ concepts

**1. Class Template --- `Series<T>`**\
A generic class that can store different data types. `Series<int>`
stores whole numbers, while `Series<float>` stores decimal numbers.

**2. Function Templates**\
The functions `bestYield()`, `worstYield()`, and `average()` work with
different data types without duplicating the calculation logic.

**3. Dynamic Memory Allocation**\
The statement `new T[size]` creates an array at runtime based on the
number entered by the user.

**4. Destructor**\
The destructor uses `delete[]` to release the array memory when the
object is destroyed.

**5. Sorting**\
Nested loops arrange a temporary copy of the rates from highest to
lowest.

**6. Exception Handling**\
`try`, `throw`, and `catch` are used to handle invalid instrument counts
and negative rates.

------------------------------------------------------------------------

## 6. Project Modules

### Module 1: User Input Module

**Purpose:** Collect the number of instruments and the two sets of
rates.

**Input:** - Number of instruments. - Integer rates in basis points. -
Floating-point rates in percentages.

**Output:** The entered data is stored in two `Series` objects.

### Module 2: `Series<T>` Class Template Module

**Purpose:** Store rates in a dynamic array.

**Main responsibilities:** - Allocate memory in the constructor. - Store
entered values through `input()`. - Return a rate through `get()`. -
Return the number of rates through `getSize()`. - Release memory through
the destructor.

### Module 3: Best Yield Module

**Function:** `bestYield()`

**Purpose:** Find the largest rate in a series.

**Logic:** Start with the first rate as the best rate. Compare every
remaining rate with it. Update the best rate whenever a larger value is
found.

### Module 4: Worst Yield Module

**Function:** `worstYield()`

**Purpose:** Find the smallest rate in a series.

**Logic:** Start with the first rate as the worst rate. Compare every
remaining rate with it. Update the worst rate whenever a smaller value
is found.

### Module 5: Average Yield Module

**Function:** `average()`

**Purpose:** Calculate the average of all rates.

**Formula:**

`Average = Sum of all rates / Number of rates`

### Module 6: Ranking Module

**Function:** `ranking()`

**Purpose:** Display rates from highest to lowest.

**Logic:** 1. Copy the original rates into a temporary dynamic array. 2.
Compare values using nested loops. 3. Swap two values when the earlier
value is smaller. 4. Print the sorted values with rank numbers. 5.
Delete the temporary array.

The original `Series` data remains unchanged because sorting is
performed on a copy.

### Module 7: Exception Handling Module

**Purpose:** Handle invalid values and show a readable error message.

**Checks in the current code:** - The number of instruments must be
greater than zero. - A rate must not be negative.

If one of these checks fails, the program throws an error message and
the `catch` block displays it.

------------------------------------------------------------------------

## 7. Complete Workflow

1.  The program starts.
2.  It displays the project title.
3.  The user enters the number of instruments.
4.  The program checks that the number is greater than zero.
5.  A `Series<int>` object is created for basis-point rates.
6.  The user enters integer rates.
7.  Each integer rate is checked to make sure it is not negative.
8.  A `Series<float>` object is created for percentage rates.
9.  The user enters decimal rates.
10. Each percentage rate is checked to make sure it is not negative.
11. The program calculates the best, worst, and average integer rates.
12. It ranks the integer rates from highest to lowest.
13. The program calculates the best, worst, and average percentage
    rates.
14. It ranks the percentage rates from highest to lowest.
15. Results are displayed in the console.
16. When the objects are destroyed, their destructors release the
    allocated arrays.
17. The program ends.

------------------------------------------------------------------------

## 8. Flowcharts

The following diagrams use Mermaid syntax. GitHub can render Mermaid
diagrams inside a Markdown README.

### 8.1 Main Program Flowchart

``` mermaid
flowchart TD
    A([Start]) --> B[Display project title]
    B --> C[Enter number of instruments]
    C --> D{Is count greater than zero?}
    D -- No --> E[Throw error message]
    E --> F[Catch and display error]
    F --> Z([End])
    D -- Yes --> G[Create Series int object]
    G --> H[Enter integer rates]
    H --> I{Any negative rate?}
    I -- Yes --> E
    I -- No --> J[Create Series float object]
    J --> K[Enter percentage rates]
    K --> L{Any negative rate?}
    L -- Yes --> E
    L -- No --> M[Calculate integer statistics]
    M --> N[Rank integer rates]
    N --> O[Calculate percentage statistics]
    O --> P[Rank percentage rates]
    P --> Q[Display comparison results]
    Q --> R[Release dynamic memory]
    R --> Z
```

### 8.2 Input and Dynamic Array Module

``` mermaid
flowchart TD
    A([Start input module]) --> B[Receive number of rates]
    B --> C[Create Series T object]
    C --> D[Allocate dynamic array]
    D --> E[Set loop counter to zero]
    E --> F{Are all rates entered?}
    F -- No --> G[Read next rate]
    G --> H{Is rate negative?}
    H -- Yes --> I[Throw error]
    H -- No --> J[Store rate in array]
    J --> K[Increase counter]
    K --> F
    F -- Yes --> L[Input completed]
    L --> M([Return to main])
```

### 8.3 Best Yield Module

``` mermaid
flowchart TD
    A([Start]) --> B[Set best to first rate]
    B --> C[Start loop from second rate]
    C --> D{Any rate left?}
    D -- No --> H[Return best rate]
    D -- Yes --> E[Compare current rate with best]
    E --> F{Current rate greater?}
    F -- Yes --> G[Update best rate]
    F -- No --> C
    G --> C
    H --> I([End])
```

### 8.4 Worst Yield Module

``` mermaid
flowchart TD
    A([Start]) --> B[Set worst to first rate]
    B --> C[Start loop from second rate]
    C --> D{Any rate left?}
    D -- No --> H[Return worst rate]
    D -- Yes --> E[Compare current rate with worst]
    E --> F{Current rate smaller?}
    F -- Yes --> G[Update worst rate]
    F -- No --> C
    G --> C
    H --> I([End])
```

### 8.5 Average Yield Module

``` mermaid
flowchart TD
    A([Start]) --> B[Set sum to zero]
    B --> C[Set counter to zero]
    C --> D{Any rate left?}
    D -- Yes --> E[Add current rate to sum]
    E --> F[Increase counter]
    F --> D
    D -- No --> G[Calculate sum divided by size]
    G --> H[Return average]
    H --> I([End])
```

### 8.6 Ranking Module

``` mermaid
flowchart TD
    A([Start]) --> B[Copy rates into temporary array]
    B --> C[Start outer loop]
    C --> D[Start inner loop]
    D --> E{Is earlier value smaller?}
    E -- Yes --> F[Swap the two values]
    E -- No --> G[Continue comparison]
    F --> G
    G --> H{More comparisons?}
    H -- Yes --> D
    H -- No --> I{More outer loop rounds?}
    I -- Yes --> C
    I -- No --> J[Print sorted rates]
    J --> K[Delete temporary array]
    K --> L([End])
```

### 8.7 Exception Handling Module

``` mermaid
flowchart TD
    A([Start]) --> B[Enter input]
    B --> C{Input valid?}
    C -- Yes --> D[Continue calculations]
    C -- No --> E[Throw error]
    E --> F[Catch error]
    F --> G[Display error message]
    D --> H([Continue or finish])
    G --> I([End])
```

------------------------------------------------------------------------

## 9. Program Logic and Algorithms

### Algorithm 1: Best Yield

1.  Read the first rate.
2.  Store it in `best`.
3.  Compare each remaining rate with `best`.
4.  If a rate is greater, update `best`.
5.  Return `best`.

### Algorithm 2: Worst Yield

1.  Read the first rate.
2.  Store it in `worst`.
3.  Compare each remaining rate with `worst`.
4.  If a rate is smaller, update `worst`.
5.  Return `worst`.

### Algorithm 3: Average Yield

1.  Set `sum = 0`.
2.  Add every rate to `sum`.
3.  Divide `sum` by the total number of rates.
4.  Return the average.

### Algorithm 4: Ranking

1.  Copy the rates into a temporary array.
2.  Compare each pair of values.
3.  Swap values if they are in the wrong order.
4.  Continue until the array is sorted.
5.  Display the values from highest to lowest.

### Time Complexity

Let `n` be the number of rates in one series.

  Operation                       Time complexity
  ------------------------------- -----------------
  Input rates                     O(n)
  Best yield                      O(n)
  Worst yield                     O(n)
  Average yield                   O(n)
  Ranking (nested-loop sorting)   O(n²)

The dynamic rate array uses **O(n)** memory. Ranking uses an additional
temporary array of **O(n)** memory.

------------------------------------------------------------------------

## 10. How to Compile and Run

### Requirements

-   A computer with a C++ compiler such as GCC.
-   Visual Studio Code (recommended).
-   A C++ file containing the project code.

### Step 1: Create the file

Create a file named:

`treasury.cpp`

### Step 2: Open the terminal

In VS Code, select **Terminal → New Terminal**.

### Step 3: Compile

``` bash
g++ treasury.cpp -o treasury
```

### Step 4: Run on Windows

``` bash
treasury.exe
```

### Run on Linux or macOS

``` bash
./treasury
```

------------------------------------------------------------------------

## 11. Sample Input and Output

### Sample Input

``` text
TREASURY BILL RATE COMPARISON TOOLKIT

Enter number of instruments: 4

Enter rates in Basis Points:
250 400 150 300

Enter rates in Percentage:
2.5 4.0 1.5 3.0
```

### Sample Output

``` text
--- BASIS POINTS ---
Best Yield: 400
Worst Yield: 150
Average: 275

Ranking (Highest to Lowest):
1. 400
2. 300
3. 250
4. 150

--- PERCENTAGE ---
Best Yield: 4
Worst Yield: 1.5
Average: 2.75

Ranking (Highest to Lowest):
1. 4
2. 3
3. 2.5
4. 1.5
```

*Note: Exact decimal formatting may vary depending on the compiler and
output formatting.*

------------------------------------------------------------------------

## 12. Validation and Exception Handling

The current program checks the following conditions:

  -----------------------------------------------------------------------
  Condition                           Program action
  ----------------------------------- -----------------------------------
  Number of instruments is zero or    Throws an invalid-count message.
  negative                            

  An entered rate is negative         Throws a negative-rate message.

  All entered rates are non-negative  Continues to calculations and
                                      ranking.
  -----------------------------------------------------------------------

The `try` block contains the main project workflow. The `catch` block
displays the error message.

**Input note:** The current beginner version does not separately
validate non-numeric keyboard input (for example, entering letters
instead of a number). That can be added as a future improvement.

------------------------------------------------------------------------

## 13. Limitations and Future Improvements

The current version is a basic academic console application. It can be
improved in the following ways:

1.  Add instrument names so every rate is linked to a Treasury
    instrument.
2.  Display a proper comparison table with instrument names and yields.
3.  Convert basis points into percentage values when the conversion is
    required.
4.  Add a combined ranking after converting all rates to the same unit.
5.  Add a menu so users can repeat comparisons without restarting the
    program.
6.  Validate non-numeric input.
7.  Add a dedicated `Instrument` class and a `YieldTools` class to
    organise the application further.
8.  Improve decimal formatting using `fixed` and `setprecision()`.

**Scope clarification:** The current code ranks the integer series and
floating-point series separately. It does not yet implement
instrument-name-based ranking or a combined comparison table. These are
suitable next steps if the final project rubric requires them.

------------------------------------------------------------------------

## 14. Conclusion

The **Treasury Bill Rate Comparison Toolkit** demonstrates how C++
templates can make a program reusable for different data types. It uses
a class template to store rates dynamically and function templates to
calculate the best yield, worst yield, and average yield.

The project also demonstrates sorting, dynamic memory allocation,
destructors, and basic exception handling. It provides a simple
foundation for comparing financial instrument rates and can be extended
into a more complete financial comparison application.

------------------------------------------------------------------------

## Author

**Project:** Treasury Bill Rate Comparison Toolkit\
**Language:** C++\
**Application:** Console-based\
**Purpose:** Educational project demonstrating C++ templates and dynamic
memory management.
