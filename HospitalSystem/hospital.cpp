#include "hospital.h"

hospital::hospital(){
    doctors.push_back(doctor("Dr. Mona"));
    doctors.push_back(doctor("Dr. Ahmed"));
    doctors.push_back(doctor("Dr. Mohamed"));
    doctors.push_back(doctor("Dr. Eman"));
}

void hospital::addPatient(const patient& p){
    patients.push_back(p);
}

void hospital::assignDoctor(const string& patientName, int doctorIndex){
    patient* p = searchPatient(patientName);
    if(p != nullptr && doctorIndex >= 0 && doctorIndex < doctors.size()){
        p->setDoctor(doctors[doctorIndex].getName());
        cout << "Doctor assigned successfully!" << endl;
    }
    else{
        cout << "Invalid patient name or doctor index!" << endl;
    }
}

patient* hospital::searchPatient(const string& name){
    for(int i = 0; i < patients.size(); i++){
        if(patients[i].getname() == name){
            return &patients[i];
        }
    }
    return nullptr;
}

void hospital::displayAllPatients(){
    if(patients.empty()){
        cout << "No patients added!" << endl;
        return;
    }

    for(int i = 0; i < patients.size(); i++){
        patients[i].displayPatient();
        cout << "-----------------------" << endl;
    }
}

void hospital::displayAllDoctors(){
    for(int i = 0; i < doctors.size(); i++){
        cout << i + 1 << ". ";
        doctors[i].displayDoctor();
    }
}