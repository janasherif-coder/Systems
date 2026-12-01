#include "hospital.h"

void menu(){
    cout << "=== Hospital Management System ===" << endl;
    cout << "1. Add Patient" << endl;
    cout << "2. Assign Doctor" << endl;
    cout << "3. Search Patient" << endl;
    cout << "4. Display All Patients" << endl;
    cout << "5. Exit" << endl;
}

void doctorMenu(hospital& h){
    cout << "=== Doctors List ===" << endl;
    h.displayAllDoctors();
}

void addPatientMenu(hospital& h){
    string name;
    int age;

    cout << "Enter patient name: ";
    getline(cin >> ws, name);
    cout << "Enter patient age: ";
    cin >> age;

    patient p(name , age);
    h.addPatient(p);

    cout << "Patient [" << name << "] is added!" << endl;
}

void assignDoctorMenu(hospital& h){
    string patientName;
    int doctorIndex;

    cout << "Enter patient name: ";
    getline(cin >> ws, patientName);

    doctorMenu(h);
    cout << "Enter Doctor to assign (1-4): ";
    cin >> doctorIndex;
    if (doctorIndex < 1 || doctorIndex > 4) {
        cout << "Invalid doctor index! Please try again." << endl;
        return;
    }
    h.assignDoctor(patientName, doctorIndex - 1);
}

void searchPatientMenu(hospital& h){
    string patientName;

    cout << "Enter patient name to search: ";
    getline(cin >> ws, patientName);

    patient* p = h.searchPatient(patientName);
    if(p != nullptr){
        p->displayPatient();
    }
    else{
        cout << "Patient not found!" << endl;
    }
}

void displayPatientsMenu(hospital& h){
    h.displayAllPatients();
}

int main(){
    hospital h;
    int choice = 0;
    string name;
    
    while(choice != 5){
        menu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                addPatientMenu(h);
                break;
            case 2:
                assignDoctorMenu(h);
                break;
            case 3:
                searchPatientMenu(h);
                break;
            case 4:
                displayPatientsMenu(h);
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