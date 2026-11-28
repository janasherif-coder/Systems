#include "member.h"

member::member(int ID , string name){
    this->ID = ID;
    this->name = name;
}

void member::displayMember(){
    cout << "Member name: " << name << endl;
    cout << "Member ID: "  << ID << endl;

    if (borrowedBooks.empty()){
        cout << "No borrowed books!" << endl;
    }
    else{
        cout << "Borrowed books: " << endl;
        for (int i = 0; i < borrowedBooks.size(); i++) {
            cout << "- " << borrowedBooks[i] << endl;
        }
    }
}

string member::getName(){
    return name;
}

int member::getID(){
    return ID;
}

void member::borrowBook(string title){
    borrowedBooks.push_back(title);
}

void member::returnBook(string title){
    for(int i=0; i < borrowedBooks.size(); i++){
        if(borrowedBooks[i] == title){
            borrowedBooks.erase(borrowedBooks.begin() + i);
            return;
        }
    }
    cout << "[" << title << "] not found!" << endl;
}

bool member::hasBorrowedBook(string title) {
    for (int i = 0; i < borrowedBooks.size(); i++) {
        if (borrowedBooks[i] == title) {
            return true;
        }
    }
    return false;
}