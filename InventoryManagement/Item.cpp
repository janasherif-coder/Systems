#include "Item.h"

Item::Item(string name, int quantity, double price){
    this->name = name;
    this->quantity = quantity;
    this->price = price;
}

void Item::displayItem(){
    double total = quantity * price;
    cout << "Item Name: " << name << " | Quantity: " <<
    quantity << " | Price: EGP " << price << " | Total: EGP " << total << endl;
}

string Item::getName(){
    return name;
}

int Item::getQuantity(){
    return quantity;
}

double Item::getPrice(){
    return price;
}

void Item::updateQuantity(int change){
    int check = quantity + change;
    if(check < 0){
        cout << "Error: can't update quantity!" << endl;
    }
    else{
        quantity += change;
        cout << "Quantity updated successfully!" << endl;
    }
}