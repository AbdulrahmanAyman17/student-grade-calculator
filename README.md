# Student Grade Calculator

A console C++ program that takes a class of students and their grades, then prints each student's average with a letter grade plus a summary of the whole class.

Course project for Programming (C++) at Innovation University.

## What it does

- Asks for the number of students (1-50) and the number of subjects (1-10).
- Reads each student's name and their grade in every subject (0-100).
- Rejects bad input instead of crashing: text that is not a number, and numbers out of range, are asked for again.
- Calculates each student's average to one decimal place, and a letter grade: A (90+), B (80+), C (70+), D (60+), F below 60.
- Prints a results table with each student's average, grade, and Pass/Fail status (60 is the pass mark).
- Prints class statistics: students, passed, failed, class average, and pass rate.

## How to compile and run

You need a C++ compiler. With g++:

```bash
g++ -std=c++17 -o student_grade_calculator student_grade_calculator.cpp
./student_grade_calculator
```

On Windows (MinGW):

```bash
g++ -o student_grade_calculator.exe student_grade_calculator.cpp
student_grade_calculator.exe
```

## Example run

Three students, two subjects each:

```
===== Student Grade Calculator =====
Enter number of students (1-50): 3
Enter number of subjects (1-10): 2

Student 1 name: Ahmed Ali
Enter grade for subject 1 (0-100): 90
Enter grade for subject 2 (0-100): 85

Student 2 name: Mona Hassan
Enter grade for subject 1 (0-100): 75
Enter grade for subject 2 (0-100): 68

Student 3 name: Omar Khaled
Enter grade for subject 1 (0-100): 55
Enter grade for subject 2 (0-100): 48

===== Student Results =====
Name		Average		Grade	Status
Ahmed Ali		87.5		B	Pass
Mona Hassan		71.5		C	Pass
Omar Khaled		51.5		F	Fail

===== Class Statistics =====
Students      : 3
Passed        : 2
Failed        : 1
Class average : 70.1
Pass rate     : 66.6%
```
