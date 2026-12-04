#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>
using namespace std;

class account{
    private:
    string name;
    int current_balance;

    public:
    account(string name , int current_balance = 0);

    void deposit(int amount);
    void withdraw(int amount);
    void display();
};

#endif