#include "Product.h"
#include <sstream>

Product::Product()
{
    productID = "";
    productName = "";
    yarnID = "";
    sellingPrice = 0.0;
    stock = 0;
}

void Product::input()
{
    cout << "\nEnter Product ID: ";
    cin >> productID;

    cin.ignore();

    cout << "Enter Product Name: ";
    getline(cin, productName);

    cout << "Enter Yarn ID Used: ";
    cin >> yarnID;

    cout << "Enter Selling Price: ";
    cin >> sellingPrice;

    cout << "Enter Stock: ";
    cin >> stock;
}

void Product::display()
{
    cout << "\n------------------------------\n";
    cout << "Product ID     : " << productID << endl;
    cout << "Product Name   : " << productName << endl;
    cout << "Yarn ID Used   : " << yarnID << endl;
    cout << "Selling Price  : " << sellingPrice << endl;
    cout << "Stock          : " << stock << endl;
}

string Product::getProductID()
{
    return productID;
}

string Product::getProductName()
{
    return productName;
}

string Product::getYarnID()
{
    return yarnID;
}

float Product::getSellingPrice()
{
    return sellingPrice;
}

int Product::getStock()
{
    return stock;
}

void Product::setStock(int newStock)
{
    stock = newStock;
}

string Product::toFileString()
{
    return productID + "," +
           productName + "," +
           yarnID + "," +
           to_string(sellingPrice) + "," +
           to_string(stock);
}

void Product::fromFileString(string line)
{
    string temp;
    stringstream ss(line);

    getline(ss, productID, ',');
    getline(ss, productName, ',');
    getline(ss, yarnID, ',');

    getline(ss, temp, ',');
    sellingPrice = stof(temp);

    getline(ss, temp);
    stock = stoi(temp);
}