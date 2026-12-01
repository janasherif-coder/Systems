#ifndef DOCTOR_H
#define DOCTOR_H

#include <iostream>
#include <string>
using namespace std;

class doctor{
    private:
    string name;

    public:
    doctor(string name);
    void displayDoctor();
    string getName();
};

#endif