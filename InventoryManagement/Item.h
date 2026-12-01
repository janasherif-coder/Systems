#ifndef ITEM_H
#define ITEM_H

#include <iostream>
#include <string>
using namespace std;

class Item{
    private:
    string name;
    int quantity;
    double price;

    public:
    Item(string name, int quantity, double price);
    void displayItem();
    string getName();
    int getQuantity();
    double getPrice();
    void updateQuantity(int change);
};

#endif