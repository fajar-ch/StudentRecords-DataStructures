# StudentRecords-DataStructures
Compare array, linked list, and stack performance using student records

## Overview
This project demonstrates the **comparison of different data structures** for storing student records.  

The data structures included are:
- **Array**  
- **Singly Linked List**  
- **Stack (Array-based)**  

---

## Features
1. Store student records (ID, Name, Marks) in multiple data structures
2. Search for a student by ID in each data structure
3. Display all student records
4. Console-based input/output for simplicity

---
## Future Work
- Include timing/performance evaluation for each structure  
- Add deletion and update operations for student records  
- Expand for larger datasets and file-based input
  
## Example Input
Enter number of students: 4
Enter ID, Name, Marks for student 1: 101 Fatima 88
Enter ID, Name, Marks for student 2: 102 Hassan 91
Enter ID, Name, Marks for student 3: 103 Zain 76
Enter ID, Name, Marks for student 4: 104 Ayesha 95

- Array Demonstration 
101 Fatima 88
102 Hassan 91
103 Zain 76
104 Ayesha 95
Enter student ID to search in array: 104
Found: Ayesha 95

- Linked List Demonstration 
101 Fatima 88
102 Hassan 91
103 Zain 76
104 Ayesha 95
Enter student ID to search in linked list: 103
Found: Zain 76

- Stack Demonstration 
104 Ayesha 95
103 Zain 76
102 Hassan 91
101 Fatima 88
Enter student ID to search in stack: 102
Found: Hassan 91

## How to Run
1. Clone the repository
2. Open `main.cpp` in any C++ compiler (Dev C++, Visual Studio, etc.)
3. Compile and run the program
4. Enter the number of students and their details
5. Test searching in different data structures
