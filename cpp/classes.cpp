#include "classes.h"
#include <iomanip>

// Student Implementation
Student::Student(string n, int i, int m, int att, int act, string t) : Person(n, i), marks(m), attendance(att), activenessScore(act), teacher(t) {
    calculateGrade();
}

void Student::calculateGrade() {
    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 50) grade = 'E';
    else grade = 'F';
}

void Student::display() {
    cout << left << setw(10) << id 
         << setw(20) << name 
         << setw(10) << marks 
         << setw(10) << grade
         << setw(15) << attendance
         << setw(15) << activenessScore
         << setw(20) << teacher << endl;
}

// TopperStudent Implementation
TopperStudent::TopperStudent(string n, int i, int m, int att, int act, string t) : Student(n, i, m, att, act, t) {}

void TopperStudent::display() {
    cout << left << setw(10) << id 
         << setw(20) << name 
         << setw(10) << marks 
         << setw(10) << grade 
         << setw(15) << attendance
         << setw(15) << activenessScore
         << setw(20) << teacher
         << " [ TOPPER ]" << endl;
}
