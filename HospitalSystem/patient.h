#ifndef PATIENT_H
#define PATIENT_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class patient{
    private:
    string name;
    int age;
    string doctorName;

    public:
    patient(string name , int age , string doctorName = "Not assigned");
    void displayPatient();
    void setDoctor(string doctorName);
    string getname();
    int getage();
    string getDoctor();
};
#endif