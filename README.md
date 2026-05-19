# Student Management System

## Overview
This project is a menu-driven Student Management System developed using the C programming language.

The system is designed to help manage student records efficiently while demonstrating the use of core programming concepts learned during lab sessions such as structures, arrays, functions, pointers, and menu-driven programming.

---

# Project Requirements

Each student record contains:

- Name
- Admission Number
- Age
- Marks for 3 subjects
- Average Marks
- Grade

---

# Functionalities Implemented

## 1. Add Student
The system allows the user to enter student details including marks for three subjects.

The program automatically:
- Calculates the average marks
- Determines the student's grade

---

## 2. Display All Students
Displays all saved student records in a clear and readable format.

Example output:

```text
Name: Alice
Admission Number: 1023
Age: 19
Average: 67.33
Grade: B
```

---

## 3. Search Student
Allows the user to search for a student using the admission number.

---

## 4. Update Student
Allows updating of student marks.

The program automatically:
- Recalculates the average
- Recalculates the grade

---

## 5. Best Performing Student
Displays the student with the highest average marks.

---

# Technical Requirements Achieved

The project uses:
- Structures
- Array of structures
- Functions
- Pointers with structures
- Meaningful variable names
- Menu-driven programming

---

# Grade Calculation

| Average Marks | Grade |
|---------------|-------|
| 70 – 100 | A |
| 60 – 69 | B |
| 50 – 59 | C |
| 40 – 49 | D |
| Below 40 | E |

---

# File Structure

```text
.
├── main.c
└── README.md
```

---

# Git Requirements

The project was pushed to GitHub with meaningful commits during development.

Example commits:

```bash
git commit -m "Add student struct definition"
git commit -m "Implement add student functionality"
git commit -m "Add grade calculation logic"
git commit -m "Fix search function bug"
```

---

# Student Submission Section

## Student Information

**Full Name:** Clement Nyamanga

**Admission Number:** c026-01-0938/2025

**Class:** Computer Science

---

# Program Explanation

## Structures Used

I used the `Student` structure to store all student information such as name, admission number, age, subject marks, average marks, and grade.

The structure makes it easier to organize related student data together.

---

## Functions Used

### addStudent()
Used to add a new student record into the system.

### displayStudents()
Displays all stored student records.

### searchStudent()
Searches for a student using the admission number.

### updateStudent()
Updates student marks and recalculates the average and grade.

### bestStudent()
Finds and displays the best performing student.

### calculateAverage()
Calculates the average marks for the student.

### calculateGrade()
Determines the student's grade based on the average marks.

---

# Pointer Usage

I used pointers with structures when passing student records into functions.

Pointers helped reduce memory usage and made it easier to modify student records directly inside functions.

---

# Challenges Faced

One challenge I faced was updating student records correctly while ensuring the average and grade were recalculated accurately.

I solved this by creating separate functions for calculating averages and grades which improved the organization and reliability of the program.

Another challenge was working with arrays of structures and menu-driven programming, but through practice and debugging I was able to understand how the different parts of the program interact.

---

# Conclusion

This project helped improve my understanding of:
- Structures
- Arrays
- Functions
- Pointers
- Menu-driven programs
- Problem solving in C programming
