#include "student.h"


void menu() {
    cout << "=== Student Grades System ===" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Record Grade" << endl;
    cout << "3. Display Report" << endl;
    cout << "4. Remove Student" << endl;
    cout << "5. Exit" << endl;
}

void addStudentMenu(vector<student>& students){
    string name;
    int ID;

    cout << "Enter Student Name: ";
    getline(cin >> ws, name);
    cout << "Enter Student ID: ";
    cin >> ID;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getID() == ID) {
            cout << "Student ID already exists!" << endl;
            return;
        }
    }

    student newStudent(name, ID);
    students.push_back(newStudent);

    cout << "Student added successfully!" << endl;
}

void RecordGrade(vector<student>& students){
    int ID;
    string subject;
    double grade;

    cout << "Enter Student ID: ";
    cin >> ID;

    cout << "Enter Subject: ";
    getline(cin >> ws, subject);

    cout << "Enter Grade: ";
    cin >> grade;
    if (grade < 0 || grade > 100) {
        cout << "Invalid grade! Grade must be between 0 and 100." << endl;
        return;
    }

    for(int i = 0; i<students.size(); i++){
        if(students[i].getID() == ID){
            students[i].addGrade(grade, subject);
            return;
        }
    }
    cout << "Student ID not found!" << endl;
}

void displayClassReport(vector<student>& students) {
    if (students.empty()) {
        cout << "No students have been added yet!" << endl;
        return;
    }

    double total = 0;
    double highest = students[0].calculateAverage();
    double lowest = students[0].calculateAverage();

    for (int i = 0; i < students.size(); i++) {
        double average = students[i].calculateAverage();

        total += average;

        if (average > highest)
            highest = average;

        if (average < lowest)
            lowest = average;
    }

    cout << "\n===== Whole Class Report =====" << endl;
    cout << "Number of Students: " << students.size() << endl;
    cout << "Class Average: " << total / students.size() << endl;
    cout << "Highest Student Average: " << highest << endl;
    cout << "Lowest Student Average: " << lowest << endl;
    cout << "==============================" << endl;
}

void displayReport(vector<student>& students) {
    if (students.empty()) {
        cout << "No students have been added yet!" << endl;
        return;
    }

    cout << "\n===== Individual Student Reports =====\n";

    for (int i = 0; i < students.size(); i++) {
        students[i].displayStudent();
        cout << "------------------------" << endl;
    }

    displayClassReport(students);
}



void removeStudentMenu(vector<student>& students) {
    int ID;

    cout << "Enter Student ID to remove: ";
    cin >> ID;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getID() == ID) {
            students.erase(students.begin() + i);
            cout << "Student removed successfully!" << endl;
            return;
        }
    }

    cout << "Student ID not found!" << endl;
}



int main() {
    vector<student> students;
    int choice = 0;

    while (choice != 5) {
        menu();

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudentMenu(students);
                break;

            case 2:
                RecordGrade(students);
                break;

            case 3:
                displayReport(students);
                break;

            case 4:
                removeStudentMenu(students);
                break;

            case 5:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
