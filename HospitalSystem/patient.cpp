#include "patient.h"

patient::patient(string name , int age , string doctorName){
    this->name = name;
    this->age = age;
    this->doctorName = doctorName;
}

void patient::displayPatient(){
    cout << "Patient name: " << name << endl;
    cout << "Patient age: " << age << endl;

    if(doctorName == "Not assigned")
        cout << "Assigned doctor: Not assigned yet" << endl;
    else
        cout << "Assigned doctor: " << doctorName << endl;
}

void patient::setDoctor(string doctorName){
    this->doctorName = doctorName;
}

string patient::getname(){
    return name;
}

int patient::getage(){
    return age;
}

string patient::getDoctor(){
    return doctorName;
}