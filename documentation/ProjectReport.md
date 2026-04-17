# Project Report: Smart Student Performance Tracker

## 1. Project Overview
The **Smart Student Performance Tracker** is a full-stack application designed to demonstrate core Object-Oriented Programming (OOP) concepts in C++ and basic full-stack development using Flask. The project allows users to manage student records via a C++ command-line interface, which saves data to a CSV file. This data is then visualized through a modern, responsive web dashboard.

## 2. Objectives
- To implement fundamental OOP concepts: Inheritance, Polymorphism, Abstraction, and Encapsulation.
- To demonstrate file handling using CSV format.
- To create a bridge between a backend C++ engine and a web frontend.

## 3. System Architecture
The system consists of two main components:
1.  **C++ Engine**: Handles data entry, grade calculation, and persistence to `data.csv`.
2.  **Flask Dashboard**: Reads `data.csv` and provides a visual representation of the academic data.

## 4. Key Features
- **Add/View Students**: Interactive CLI for managing records.
- **Auto-Grade Calculation**: Logic-based grading system (A to F).
- **Topper Identification**: Uses runtime polymorphism to highlight the student with the highest marks.
- **Modern Dashboard**: Premium UI with dark mode, glassmorphism, and analytics.

## 5. OOP Implementation
- **Base Class (`Person`)**: An abstract class defining the blueprint for any individual.
- **Derived Class (`Student`)**: Inherits from `Person` and adds academic attributes.
- **Polymorphism**: The `display()` method is overridden in `TopperStudent` to provide specialized formatting.

## 6. How to Run

### C++ Application
1. Navigate to the `cpp/` directory.
2. Compile: `g++ main.cpp classes.cpp -o app`
3. Run: `./app`

### Flask Web Dashboard
1. Navigate to the `web/` directory.
2. Install dependencies: `pip install flask`
3. Run: `python app.py`
4. Access at: `http://127.0.0.1:5000`

## 7. Conclusion
This project successfully integrates low-level data processing with high-level web visualization, providing a complete solution for student performance tracking while adhering to best practices in software design.
