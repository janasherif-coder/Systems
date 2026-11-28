#include "library.h"

void library::addBook(string title, string author) {
    book b(title, author, true);
    books.push_back(b);

    cout << "Book [" << title << "] is added!" << endl;
}

void library::removeBook(string title) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == title) {

            if (!books[i].isAvailable()) {
                cout << "Cannot remove a borrowed book!" << endl;
                return;
            }

            books.erase(books.begin() + i);
            cout << "Book removed successfully!" << endl;
            return;
        }
    }

    cout << "Book not found!" << endl;
}

void library::displayAllBooks() {
    if (books.empty()) {
        cout << "No books added!" << endl;
        return;
    }

    for (int i = 0; i < books.size(); i++) {
        books[i].displayBook();
        cout << "-----------------------" << endl;
    }
}

void library::borrowBook(string title) {
    for (int i = 0; i < books.size(); i++) {

        if (books[i].getTitle() == title) {

            if (!books[i].isAvailable()) {
                cout << "[" << title << "] is already borrowed!" << endl;
                return;
            }

            books[i].setAvailability(false);

            cout << "[" << title << "] borrowed successfully!" << endl;
            return;
        }
    }

    cout << "Book not found!" << endl;
}

void library::returnBook(string title) {
    for (int i = 0; i < books.size(); i++) {

        if (books[i].getTitle() == title) {

            if (books[i].isAvailable()) {
                cout << "[" << title << "] is not borrowed!" << endl;
                return;
            }

            books[i].setAvailability(true);

            cout << "[" << title << "] returned successfully!" << endl;
            return;
        }
    }

    cout << "Book not found!" << endl;
}

void library::searchByTitle(string title) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == title) {
            cout << "Book found!" << endl;
            books[i].displayBook();
            return;
        }
    }

    cout << "Book not found!" << endl;
}

void library::searchByAuthor(string author) {
    bool found = false;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].getAuthor() == author) {
            books[i].displayBook();
            cout << "-----------------------" << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No books found for this author!" << endl;
    }
}