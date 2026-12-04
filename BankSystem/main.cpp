#include <iostream>
#include <string>
#include "account.h"
using namespace std;

void menu(){
    cout << "===== Bank System =====" << endl;
    cout << "1. Deposit\n";
    cout << "2. Withdraw\n";
    cout << "3. Check Balance\n";
    cout << "4. Exit" << endl;
    cout << " ====================" << endl;
}

int main(){
    string user;
    int num;

    cout << "Account Holder: ";
    getline(cin , user);
    cout << "Account Balance($): ";
    cin >> num;

    account a(user , num);

    int choice = 0;

    while(choice != 4){
        menu();

        cout << "Enter your choice(1-4): ";
        cin >> choice;

        switch(choice){
            case 1:{
            cout << "Deposit amount($): ";
            int amnt;
            cin >> amnt;
            a.deposit(amnt);
            break;
            }

            case 2:{
            cout << "Withdraw amount($): ";
            int amnt2;
            cin >> amnt2;
            a.withdraw(amnt2);
            break;
           }

           case 3:{
            a.display();
            break;
           }

           case 4:{
            cout << "Goodbye!"<< endl;
            break;
           }

           default:
            cout << "Invalid choice! Please choose 1-4." << endl;
        } 
    }

    return 0;
}