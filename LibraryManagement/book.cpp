#include "book.h"

book::book(string title, string author, bool available){
    this->title = title;
    this-> author = author;
    this->available = true;
}

void book::displayBook() {
    cout << "- Title: " << title << endl;
    cout << "- Author: " << author << endl;
    cout << "- Status: ";

    if (available) {
        cout << "Available" << endl;
    }
    else {
        cout << "Borrowed" << endl;
    }
}

string book::getTitle(){
    return title;
}

string book::getAuthor(){
    return author;
}

bool book::isAvailable(){
    return available;
}

void book::setAvailability(bool status){
    available = status;
}