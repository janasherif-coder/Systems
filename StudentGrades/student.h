#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class student{
    private:
    string name;
    int ID;
    vector<string> subjects;
    vector<double> grades;

    public:
    student(string name, int ID);
    string getname();
    int getID();
    void displayStudent();
    void addGrade(double newGrade , string subject);
    double calculateAverage();
    char calculateLetterGrade();
};

#endif