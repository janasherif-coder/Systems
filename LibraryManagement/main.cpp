#include <iostream>
#include <string>
#include "library.h"
using namespace std;

void menu() {
    cout << "=== Library Management System ===" << endl;
    cout << "1. Add Book" << endl;
    cout << "2. Remove Book" << endl;
    cout << "3. Borrow Book" << endl;
    cout << "4. Return Book" << endl;
    cout << "5. Search Book" << endl;
    cout << "6. Display All Books" << endl;
    cout << "7. Exit" << endl;
}

int main() {
    library lib;
    int choice = 0;
    int searchChoice;
    string title, author;

    while (choice != 7) {
        menu();

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter book title: ";
                cin.ignore();
                getline(cin, title);

                cout << "Enter author: ";
                getline(cin, author);

                lib.addBook(title, author);
                break;

            case 2:
                cout << "Enter book title to remove: ";
                cin.ignore();
                getline(cin, title);

                lib.removeBook(title);
                break;

            case 3:
                cout << "Enter book title to borrow: ";
                cin.ignore();
                getline(cin, title);

                lib.borrowBook(title);
                break;

            case 4:
                cout << "Enter book title to return: ";
                cin.ignore();
                getline(cin, title);

                lib.returnBook(title);
                break;

            case 5:
                cout << "1. Search by title" << endl;
                cout << "2. Search by author" << endl;
                cout << "Choose search type: ";
                cin >> searchChoice;

                cin.ignore();

                if (searchChoice == 1) {
                    cout << "Enter book title: ";
                    getline(cin, title);

                    lib.searchByTitle(title);
                }
                else if (searchChoice == 2) {
                    cout << "Enter author: ";
                    getline(cin, author);

                    lib.searchByAuthor(author);
                }
                else {
                    cout << "Invalid search option!" << endl;
                }
                break;

            case 6:
                lib.displayAllBooks();
                break;

            case 7:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid option!" << endl;
        }
    }

    return 0;
}