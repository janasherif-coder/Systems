#include "account.h"

account::account(string name , int current_balance){
    this->name = name;
    this->current_balance = current_balance;
}

void account::deposit(int amount){
    if(amount > 0){
        current_balance += amount;
        cout << "Deposited: " << amount << "$" << endl;
        cout << "Current Balance: " << current_balance << "$" << endl;
    }
    else{
        cout << "Invalid Deposit!" << endl;
    }
}

void account::withdraw(int amount){
    if(amount > 0 && amount <= current_balance){
        current_balance -= amount;
        cout << "Withdrawn: " << amount << "$" << endl;
        cout << "Current Balance: " << "$" << current_balance << endl;
    }
    else{
        cout << "Invalid Withdraw!" << endl;
    }
}

void account::display(){
    cout << "Account Holder: " << name << endl;
    cout << "Current Balance: " << current_balance << "$" << endl;
}