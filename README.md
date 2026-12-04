# 💻 C++ Management Systems

A collection of console-based management systems developed using **C++ and Object-Oriented Programming (OOP)**. This repository contains six independent projects: a Library Management System, a Student Management System, a Hospital Management System, an Inventory Management System, a Student Grades System, and a Bank System.

All six projects focus on applying OOP concepts to build organized, interactive, and functional applications.

---

## 📚 1. Library Management System

A console-based application designed to manage a library's books and members.

### ✨ Features
- Add and remove books.
- Display all books and their borrowing status.
- Search for books.
- Add and remove library members.
- Borrow available books.
- Return borrowed books.
- Track book availability and borrowing status.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Composition.
- Member Functions.

---

## 🎓 2. Student Management System

A console-based application designed to manage student records and their enrolled courses.

### ✨ Features
- Add new students using their ID and name.
- Delete students.
- Add courses to students.
- Delete courses from students.
- Display all students and their information.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Member Functions.
- Dynamic Arrays using STL Vectors.

---

## 🏥 3. Hospital Management System

A console-based application designed to manage patient records and assign doctors.

### ✨ Features
- Add new patients using their name and age.
- Assign doctors to patients from a predefined doctors list.
- Search for patients by name.
- Display all registered patients and their assigned doctors.
- Display the available doctors.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Member Functions.
- Composition.
- Pointers.
- Dynamic Arrays using STL Vectors.

---

## 📦 4. Inventory Management System

A console-based application designed to manage inventory items, track stock quantities, and calculate the total value of available stock.

### ✨ Features
- Add and remove inventory items.
- Update item quantities.
- Validate stock quantities to prevent negative values.
- Search for items by name.
- Display all inventory items with their quantities and unit prices.
- Calculate the total value of the inventory.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Getters and Member Functions.
- Dynamic Arrays using STL Vectors.

---

## 📊 5. Student Grades System

A console-based application designed to manage student records, record subject grades, and generate student performance reports.

### ✨ Features
- Add new students using their name and ID.
- Record grades for different subjects.
- Display student reports.
- Calculate and display the average grade.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Member Functions.
- Dynamic Arrays using STL Vectors.

---

## 🏦 6. Bank System

A console-based application designed to manage a bank account and handle basic financial transactions.

### ✨ Features
- Create an account using the account holder's name and initial balance.
- Deposit money into the account.
- Withdraw money from the account.
- Validate deposit and withdrawal amounts.
- Prevent withdrawals that exceed the current balance.
- Display account holder information and current balance.

### 🧩 OOP Concepts Applied
- Classes and Objects.
- Encapsulation.
- Constructors.
- Default Arguments.
- Member Functions.
- Conditional Statements.

---

## 🛠️ Technologies Used

- **Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **Data Structures:** STL Vectors and Strings
- **Development:** Header (`.h`) and Source (`.cpp`) Files

---

## ▶️ How to Run

Each project can be compiled and executed independently.

### Library Management System

```bash
g++ main.cpp book.cpp member.cpp library.cpp -o library
```

### Student Management System

```bash
g++ main.cpp student.cpp -o student
```

### Hospital Management System

```bash
g++ main.cpp patient.cpp doctor.cpp hospital.cpp -o hospital
```

### Inventory Management System

```bash
g++ main.cpp Item.cpp -o inventory
```

### Student Grades System

```bash
g++ main.cpp student.cpp -o grades
```

### Bank System

```bash
g++ main.cpp account.cpp -o bank
```

Run the generated executable:

**Windows:**
```bash
.\library.exe
.\student.exe
.\hospital.exe
.\inventory.exe
.\grades.exe
.\bank.exe
```

**Linux / macOS:**
```bash
./library
./student
./hospital
./inventory
./grades
./bank
```

> **Note:** Compile each project from its respective directory to avoid conflicts between the different `main.cpp` files. Adjust source filenames if they differ in your project.

---

## 🎯 Repository Goals

These projects were developed to:
- Strengthen understanding of Object-Oriented Programming in C++.
- Practice designing and implementing classes.
- Understand encapsulation and object interaction.
- Work with vectors and dynamic data storage.
- Organize code using separate header and implementation files.
- Apply programming concepts to practical real-world scenarios.

---

**Developed using C++ ❤️**
