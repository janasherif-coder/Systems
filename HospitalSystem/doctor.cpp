#include "doctor.h"

doctor::doctor(string name){
    this->name = name;
}

void doctor::displayDoctor(){
    cout << "Doctor name: " << name << endl;
}

string doctor::getName(){
    return name;
}