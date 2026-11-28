#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

class student{
    private:
    string name;
    int ID;
    vector<string> courses;

    public:
    student(int ID, string name);

    void addCourse(string course);
    void removeCourse(string course);
    void displayStudent();

    int getID();
    string getName();
};

#endif