#ifndef CLASSES_H
#define CLASSES_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Base Class
class Person {
protected:
    string name;
    int id;

public:
    Person(string n, int i) : name(n), id(i) {}
    virtual ~Person() {}
    virtual void display() = 0; // Pure virtual function
    
    // Getters
    string getName() const { return name; }
    int getId() const { return id; }
};

// Derived Class: Student
class Student : public Person {
protected:
    int marks;
    char grade;
    int attendance; // Percentage 0-100
    int activenessScore; // Score 1-10
    string teacher;

public:
    Student(string n, int i, int m, int att, int act, string t);
    void calculateGrade();
    void display() override;
    
    int getMarks() const { return marks; }
    char getGrade() const { return grade; }
    int getAttendance() const { return attendance; }
    int getActiveness() const { return activenessScore; }
    string getTeacher() const { return teacher; }
};

// Derived Class: TopperStudent
class TopperStudent : public Student {
public:
    TopperStudent(string n, int i, int m, int att, int act, string t);
    void display() override; // Runtime polymorphism
};

#endif
