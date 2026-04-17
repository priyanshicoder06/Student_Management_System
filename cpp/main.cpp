#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <algorithm>
#include "classes.h"

using namespace std;

const string FILE_NAME = "data.csv";

void saveToFile(const vector<Student*>& students) {
    ofstream file(FILE_NAME);
    file << "ID,Name,Marks,Grade,Attendance,Activeness,Teacher" << endl;
    for (auto s : students) {
        file << s->getId() << "," << s->getName() << "," << s->getMarks() << "," 
             << s->getGrade() << "," << s->getAttendance() << "," << s->getActiveness() << "," << s->getTeacher() << endl;
    }
    file.close();
}

vector<Student*> loadFromFile() {
    vector<Student*> students;
    ifstream file(FILE_NAME);
    string line;
    
    if (file.is_open()) {
        getline(file, line); // Skip header
        while (getline(file, line)) {
            stringstream ss(line);
            string id_str, name, marks_str, grade, att_str, act_str, teacher;
            getline(ss, id_str, ',');
            getline(ss, name, ',');
            getline(ss, marks_str, ',');
            getline(ss, grade, ',');
            getline(ss, att_str, ',');
            getline(ss, act_str, ',');
            getline(ss, teacher, ',');
            
            if (!id_str.empty()) {
                int att = att_str.empty() ? 0 : stoi(att_str);
                int act = act_str.empty() ? 0 : stoi(act_str);
                if (teacher.empty()) teacher = "Unassigned";
                students.push_back(new Student(name, stoi(id_str), stoi(marks_str), att, act, teacher));
            }
        }
        file.close();
    }
    return students;
}

void findTopper(const vector<Student*>& students) {
    if (students.empty()) {
        cout << "No student data available." << endl;
        return;
    }
    
    Student* topper = students[0];
    for (auto s : students) {
        if (s->getMarks() > topper->getMarks()) {
            topper = s;
        }
    }
    
    cout << "\n--- TOPPER DETAILS ---\n";
    TopperStudent ts(topper->getName(), topper->getId(), topper->getMarks(), topper->getAttendance(), topper->getActiveness(), topper->getTeacher());
    ts.display();
}

int main() {
    vector<Student*> students = loadFromFile();
    int choice;

    while (true) {
        cout << "\n=== Smart Student ERP System ===\n";
        cout << "1. Add Student\n";
        cout << "2. View All Students\n";
        cout << "3. Identify Topper\n";
        cout << "4. Save & Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name, teacher;
            int id, marks, att, act;
            cout << "Enter ID: "; cin >> id;
            cout << "Enter Name: "; cin.ignore(); getline(cin, name);
            cout << "Enter Marks: "; cin >> marks;
            cout << "Enter Attendance % (0-100): "; cin >> att;
            cout << "Enter Activeness Score (1-10): "; cin >> act;
            cout << "Enter Assigned Teacher: "; cin.ignore(); getline(cin, teacher);
            students.push_back(new Student(name, id, marks, att, act, teacher));
            cout << "Student added successfully!\n";
        } 
        else if (choice == 2) {
            cout << "\nID        Name                Marks     Grade     Attendance     Activeness     Teacher\n";
            cout << "------------------------------------------------------------------------------------------------\n";
            for (auto s : students) {
                s->display();
            }
        } 
        else if (choice == 3) {
            findTopper(students);
        } 
        else if (choice == 4) {
            saveToFile(students);
            cout << "Data saved. Exiting...\n";
            break;
        } 
        else {
            cout << "Invalid choice!\n";
        }
    }

    // Clean up memory
    for (auto s : students) delete s;
    
    return 0;
}
