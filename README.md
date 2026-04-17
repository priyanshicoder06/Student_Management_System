# 🎓 Smart Student ERP System

A full-stack, object-oriented Student Performance Tracker and ERP system. This project demonstrates core C++ OOP concepts integrated with a modern, premium Flask-based web dashboard.

---

## 🌟 Key Features

*   **Hybrid Architecture**: Uses C++ for robust backend data processing and Python/Flask for a beautiful, responsive frontend dashboard.
*   **Core OOP Implementation**: Demonstrates Abstraction, Inheritance (Base `Person` class, Derived `Student` and `TopperStudent` classes), and Runtime Polymorphism.
*   **Comprehensive Tracking**: Tracks Marks, Grades, Attendance Percentages, and Class Activeness Scores.
*   **Teacher Assignment**: Assign and track the primary teacher for each student record.
*   **Full CRUD Capabilities**: Add new students via a web form or bulk CSV upload. Edit existing student records instantly.
*   **Advanced Analytics**: Generates insights such as Academic Topper, Low Attendance Alerts (< 75%), and class averages.
*   **Interactive UI**: Premium "glassmorphism" aesthetic with CSS variable-driven progress bars, color-coded badges, and a custom CSS-grid Academic Calendar.

---

## 🛠️ Technology Stack

*   **Backend Logic & Data Engine**: C++
*   **Web Framework**: Python 3 (Flask)
*   **Frontend**: HTML5, Vanilla CSS3 (Custom Design System), Jinja2 Templating
*   **Database**: File-based CSV Storage (`data.csv`)

---

## 🏗️ System Architecture

1.  **C++ Core**: Handles raw data entry through a CLI, calculates grades based on marks, and determines the class topper.
2.  **Shared Database**: The C++ engine writes all student data to a central `data.csv` file.
3.  **Flask Dashboard**: The Python application reads from `data.csv` to render the UI, calculate analytics, and allows for direct editing and appending to the CSV file.

---

## 📂 Project Structure

```text
student-management-system/
├── cpp/
│   ├── classes.h         # C++ Class Declarations (Person, Student, TopperStudent)
│   ├── classes.cpp       # C++ Class Implementations
│   ├── main.cpp          # C++ CLI Application Entry Point
│   └── data.csv          # Shared Database
├── web/
│   ├── app.py            # Flask Application Entry Point
│   └── templates/        # Jinja2 HTML Templates
│       ├── base.html     # Global Layout, Sidebar & CSS
│       ├── home.html     # ERP Dashboard
│       ├── data.html     # Student Roster & Editing
│       ├── add.html      # Data Entry Form
│       ├── edit.html     # Record Modification Form
│       ├── calendar.html # Interactive Academic Calendar
│       └── report.html   # Advanced Analytics
└── README.md             # Project Documentation
```

---

## 🚀 How to Run the Project

You will need to open two separate terminal windows to run both the web dashboard and the C++ engine.

### Step 1: Start the Web Dashboard
Open your terminal and navigate to the `web` directory, then start the Flask server:

```bash
cd web
python3 app.py
```
*The dashboard will be live at: **[http://127.0.0.1:8080](http://127.0.0.1:8080)***

### Step 2: Run the C++ Engine (Optional CLI)
Open a second terminal window, navigate to the `cpp` directory, compile, and run the code:

```bash
cd cpp
g++ main.cpp classes.cpp -o app
./app
```
*Use this CLI to add students or view the topper directly from the terminal.*

---

## 💡 Designed for Presentation
This project was specifically designed to be easy to explain during a viva or presentation:
1.  **Clean Code**: The C++ code is heavily modularized into headers and source files.
2.  **Clear Concept Usage**: The OOP concepts are distinctly visible in `classes.h`.
3.  **"Wow" Factor**: The web dashboard is styled far beyond a standard academic project, ensuring a great first impression.
