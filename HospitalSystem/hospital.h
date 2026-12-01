
#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <iostream>
#include <string>
#include <vector>
#include "doctor.h"
#include "patient.h"
using namespace std;

class hospital {
private:
    vector<doctor> doctors;
    vector<patient> patients;

public:
    hospital();
    void addPatient(const patient& p);

    //doctorIndex not const doctor& d because we want to assign a doctor from the existing doctors vector, not create a new doctor object
    void assignDoctor(const string& patientName, int doctorIndex);

    //return the address of the actual patient inside the vector(not a copy):
    patient* searchPatient(const string& name); 

    void displayAllPatients();
    void displayAllDoctors();
};

#endif
