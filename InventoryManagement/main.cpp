#include <iostream>
#include "Item.h"
#include <vector>

using namespace std;

void menu(){
    cout << "=== Inventory Management System ===" << endl;
    cout << "1. Add Item" << endl;
    cout << "2. Remove Item" << endl;
    cout << "3. Update Quantity" << endl;
    cout << "4. Search Item" << endl;
    cout << "5. Display Inventory" << endl;
    cout << "6. Exit" << endl;
}

void addItem(vector<Item>& inventory){
    string name;
    int quantity;
    double price;

    cout << "Enter item name: ";
    getline(cin >> ws, name);
    //checking for duplicate names
    for (int i = 0; i < inventory.size(); i++) {
        if (inventory[i].getName() == name) {
            cout << "Item already exists!" << endl;
            return;
        }
    }

    cout << "Enter item quantity: ";
    cin >> quantity;

    cout << "Enter item price: ";
    cin >> price;
    // validating the quantity and price
    if (quantity < 0 || price < 0) {
        cout << "Invalid quantity or price!" << endl;
        return;
    }

    Item i(name, quantity, price);
    inventory.push_back(i);

    cout << "Item [" << name << "] is added!" << endl;
}

void removeItem(vector<Item>& inventory){
    string name;
    cout << "Enter item name to remove: ";
    getline(cin >> ws, name);

    for(int i = 0; i<inventory.size(); i++){
        if(inventory[i].getName() == name){
            inventory.erase(inventory.begin()+i);
            cout << "Item [" << name << "] removed successfully!" << endl;
            return;
        }
    }
    cout << "Item not found!" << endl;
}

void updateQuantityMenu(vector<Item>& inventory){
    string name;
    int change;

    cout << "Enter item name to update its quantity: ";
    getline(cin >> ws, name);

    cout << "Enter quantity change (positive to increase, negative to decrease): ";
    cin >> change;

    for(int i = 0; i < inventory.size(); i++){
        if(inventory[i].getName() == name){
            inventory[i].updateQuantity(change);
            return;
        }
    }
    cout << "Item not found!" << endl;
}

void SearchItem(vector<Item>& inventory){
    string name;
    cout << "Enter item name to search: ";
    getline(cin >> ws, name);

    for(int i = 0; i<inventory.size(); i++){
        if(inventory[i].getName() == name){
            inventory[i].displayItem();
            return;
        }
    }
    cout << "Item not found!" << endl;
}

void displayInventory(vector<Item>& inventory){
    if(inventory.empty()){
        cout << "No items in inventory!" << endl;
        return;
    }

    double totalValue = 0;
    for(int i = 0; i<inventory.size(); i++){
        inventory[i].displayItem();
         totalValue += inventory[i].getQuantity()
                    * inventory[i].getPrice();
    }

    cout << "--------------------------------" << endl;
    cout << "Total Inventory Value: " << totalValue << " EGP" << endl;
}

int main(){
    vector<Item> inventory;
    int choice = 0;

    while(choice != 6){
        menu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                addItem(inventory);
                break;
            case 2:
                removeItem(inventory);
                break;
            case 3:
                updateQuantityMenu(inventory);
                break;
            case 4:
                SearchItem(inventory);
                break;
            case 5:
                displayInventory(inventory);
                break;
            case 6:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}