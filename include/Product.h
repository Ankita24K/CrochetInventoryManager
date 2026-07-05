#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>

using namespace std;

class Product
{
private:
    string productID;
    string productName;
    string yarnID;
    float sellingPrice;
    int stock;

public:
    // Constructor
    Product();

    // Input and Display
    void input();
    void display();

    // Getters
    string getProductID();
    string getProductName();
    string getYarnID();
    float getSellingPrice();
    int getStock();

    // Setters
    void setStock(int newStock);

    // File Handling
    string toFileString();
    void fromFileString(string line);
};

#endif