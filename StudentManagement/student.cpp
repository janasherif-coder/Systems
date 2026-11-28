#include "student.h"

student::student(int ID, string name) {
    this->ID = ID;
    this->name = name;
}

void student::addCourse(string course) {
    courses.push_back(course);
}

void student::removeCourse(string course) {

    for (int j = 0; j < course.length(); j++) {
        if (course[j] >= 'A' && course[j] <= 'Z') {
            course[j] += 32;
        }
    }

    for (int i = 0; i < courses.size(); i++) {
        string current = courses.at(i);

        for (int j = 0; j < current.length(); j++) {
            if (current[j] >= 'A' && current[j] <= 'Z') {
                current[j] += 32;
            }
        }

        if (current == course) {
            courses.erase(courses.begin() + i);
            return;
        }
    }

    cout << "Course not found!" << endl;
}

void student::displayStudent() {
    cout << "Student Name: " << name << endl;
    cout << "ID: " << ID << endl;

    cout << "Enrolled courses:\n";

    for (int i = 0; i < courses.size(); i++) {
        cout << "- " << courses.at(i) << endl;
    }
}

int student::getID() {
    return ID;
}

string student::getName() {
    string lowerName = name; //copy of it to keep the original

    for (int i = 0; i < lowerName.length(); i++) {
        lowerName[i] = tolower(lowerName[i]);
    }

    return lowerName;
}