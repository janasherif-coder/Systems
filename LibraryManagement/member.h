#ifndef MEMBER_H
#define MEMBER_H
#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

class member{
    private:
    string name;
    int ID;
    vector<string> borrowedBooks;
    
    public:
    member(int ID, string name);
    void displayMember();
    string getName();
    int getID();
    void borrowBook(string title);
    void returnBook(string title);
    bool hasBorrowedBook(string title);
};


#endif