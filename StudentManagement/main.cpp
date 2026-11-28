#include "student.h"

void menu(){
    cout << "=== Student Management System ===" << endl;
    cout << "1. Add Student\n";
    cout << "2. Delete Student\n";
    cout << "3. Add Course to Student\n";
    cout << "4. Delete Course from Student\n";
    cout << "5. Display All Students\n";
    cout << "6. Exit" << endl;
}

void AddStudent(vector<student>& students){
    int id;
    string name;

    cout << "Enter student ID: ";
    cin >> id;

    cout << "Enter student name: ";
    getline(cin >> ws , name);

    student s(id , name);
    students.push_back(s);
    cout << "Student added successfully!" << endl;
}

void deleteStudentbyID(vector<student>& students){
    int id;
    
    cout << "Enter student ID: ";
    cin >> id;

    for(int i=0; i < students.size(); i++){
        if(students.at(i).getID() == id){
            students.erase(students.begin() + i);

            cout << "Student removed successfully!\n";
            return;
        }

    }
    cout << "Student not found!" << endl;
}

void deleteStudentbyName(vector<student>& students){
    string name , lowerName;

    cout << "Enter student name: ";
    getline(cin >> ws , name);

    lowerName = name;

    for (int i = 0; i < lowerName.length(); i++) {
        lowerName[i] = tolower(lowerName[i]);
    }

    for(int i=0; i < students.size(); i++){
        if(students.at(i).getName() == lowerName){
            students.erase(students.begin() + i);

            cout << "Student removed successfully!\n";
            return;
        }
    }
    cout << "Student not found!" << endl;
}

void RemoveStudent(vector<student>& students) {
    cout << "1. Remove student by ID\n";
    cout << "2. Remove student by name\n";

    int choice;
    cout << "Enter your choice (1, 2): ";
    cin >> choice;

    if (choice == 1) {
        deleteStudentbyID(students);
    }
    else if (choice == 2) {
        deleteStudentbyName(students);
    }
    else {
        cout << "Invalid choice!\n";
    }
}

void addCourseToStudent(vector<student>& students) {
    int id;
    string course;

    cout << "Enter student ID: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students.at(i).getID() == id) {

            cout << "Enter course name: ";
            getline(cin >> ws , course);

            students.at(i).addCourse(course);

            cout << "Course added successfully!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

void deleteCourseFromStudent(vector<student>& students) {
    int id;
    string course;

    cout << "Enter student ID: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students.at(i).getID() == id) {

            cout << "Enter course name: ";
            getline(cin >> ws, course);

            students.at(i).removeCourse(course);
            return;
        }
    }

    cout << "Student not found!\n";
}

void displayAllStudents(vector<student>& students) {

    if (students.empty()) {
        cout << "No students found!\n";
        return;
    }

    for (int i = 0; i < students.size(); i++) {
        cout << "\n--------------------\n";
        students.at(i).displayStudent();
    }
}

int main(){
    vector<student> s;
    int choice = 0;

    while(choice != 6){
        menu();
        cout << "Enter your choice(1-6): ";
        cin >> choice;

        switch(choice){
            case 1:
            AddStudent(s);
            break;

            case 2:
            RemoveStudent(s);
            break;

            case 3:
            addCourseToStudent(s);
            break;

            case 4:
            deleteCourseFromStudent(s);
            break;

            case 5:
            displayAllStudents(s);
            break;

            case 6:
            cout << "Goodbye!" << endl;
            break;

            default:
            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}
