#ifndef LIBRARY_H
#define LIBRARY_H
#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include "book.h"
#include "member.h"
using namespace std;

class library {
    private:
    vector<book> books;
    vector<member> members;
    
    public:
    // Book management
    void addBook(string title, string author);
    void removeBook(string title);
    void displayAllBooks();

    // Borrowing and returning
    void borrowBook(string title);
    void returnBook(string title);

    // Searching
    void searchByTitle(string title);
    void searchByAuthor(string author);
};
#endif