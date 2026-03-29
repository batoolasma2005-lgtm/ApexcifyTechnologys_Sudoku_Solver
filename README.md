# Sudoku Solver (Backtracking Algorithm)
## About the Project

This project is a C++ based Sudoku Solver developed as part of my internship at Apexcify Technology.
It uses a backtracking algorithm to solve a standard 9x9 Sudoku puzzle by filling empty cells while following Sudoku rules.

The program also validates the puzzle before solving to ensure it follows correct constraints.

## Objective

#### The main objectives of this project are:

- Accept a 9x9 Sudoku grid from the user
- Validate the initial puzzle state
- Solve the puzzle using recursion and backtracking
- Display both input and solved board in a structured format
## Features
- 9x9 Sudoku grid input
- Input validation (only numeric values allowed)
- Pre-check for invalid Sudoku configurations
- Backtracking-based solving algorithm
- Clean board display format
- Displays solution if possible
- Error message if puzzle has no solution
## Concepts Used
- C++ Programming
- Recursion
- Backtracking Algorithm
- 2D Arrays
- Conditional Statements
- Loops
- Function decomposition
- Input validation
#### Sample Input
Enter Sudoku grid row-by-row (0 for empty cells):<br>

5 3 0 0 7 0 0 0 0<br>
6 0 0 1 9 5 0 0 0<br>
0 9 8 0 0 0 0 6 0<br>
8 0 0 0 6 0 0 0 3<br>
4 0 0 8 0 3 0 0 1<br>
7 0 0 0 2 0 0 0 6<br>
0 6 0 0 0 0 2 8 0<br>
0 0 0 4 1 9 0 0 5<br>
0 0 0 0 8 0 0 7 9<br>
##### Sample Output
[SOLUTION FOUND]<br>

   +-------+-------+-------+<br>
   | 5 3 4 | 6 7 8 | 9 1 2 |<br>
   | 6 7 2 | 1 9 5 | 3 4 8 |<br>
   | 1 9 8 | 3 4 2 | 5 6 7 |<br>
   +-------+-------+-------+<br>
   | 8 5 9 | 7 6 1 | 4 2 3 |<br>
   | 4 2 6 | 8 5 3 | 7 9 1 |<br>
   | 7 1 3 | 9 2 4 | 8 5 6 |<br>
   +-------+-------+-------+<br>
   | 9 6 1 | 5 3 7 | 2 8 4 |<br>
   | 2 8 7 | 4 1 9 | 6 3 5 |<br>
   | 3 4 5 | 2 8 6 | 1 7 9 |<br>
   +-------+-------+-------+<br>
This project demonstrates the use of recursion and backtracking algorithms to solve real-world constraint problems like Sudoku solving.
## 👤 Author

**Name:** Asma Batool  
**Internship:** Apexcify Technologys  
**GitHub:** (https://github.com/batoolasma2005-lgtm)  
**Role:** C++ programing
