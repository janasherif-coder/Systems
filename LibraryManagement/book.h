#ifndef BOOK_H
#define BOOK_H
#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

class book{
    private:
    string author;
    string title;
    bool available;

    public:
    book(string title, string author , bool available);
    void displayBook();
    string getTitle();
    string getAuthor();
    bool isAvailable();
    void setAvailability(bool status);
};

#endif