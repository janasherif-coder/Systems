#include "student.h"

student::student(string name, int ID) {
    this->name = name;
    this->ID = ID;
}

string student::getname() {
    return name;
}

int student::getID() {
    return ID;
}

void student::addGrade(double newGrade, string subject) {
    if (newGrade < 0 || newGrade > 100) {
        cout << "Invalid grade! Grade must be between 0 and 100." << endl;
        return;
    }

    for (int i = 0; i < subjects.size(); i++) {
        if (subjects[i] == subject) {
            grades[i] = newGrade;
            cout << "Grade updated successfully!" << endl;
            return;
        }
    }

    subjects.push_back(subject);
    grades.push_back(newGrade);

    cout << "Grade recorded successfully!" << endl;
}

double student::calculateAverage() {
    if (grades.empty())
        return 0;

    double sum = 0;

    for (int i = 0; i < grades.size(); i++) {
        sum += grades[i];
    }

    return sum / grades.size();
}

char student::calculateLetterGrade() {
    if (grades.empty())
        return 'N';

    double average = calculateAverage();

    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
        return 'F';
}

void student::displayStudent() {
    cout << "Student Name: " << name << endl;
    cout << "Student ID: " << ID << endl;
    cout << "Subjects and Grades:" << endl;

    if (subjects.empty())
        cout << "No grades recorded yet." << endl;

    for (int i = 0; i < subjects.size(); i++) {
        cout << subjects[i] << ": " << grades[i] << endl;
    }

    cout << "Average Grade: " << calculateAverage() << endl;
    cout << "Letter Grade: " << calculateLetterGrade() << endl;
}