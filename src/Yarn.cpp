#include "Yarn.h"
#include <sstream>

Yarn::Yarn()
{
    id = "";
    brand = "";
    color = "";
    weight = "";
    quantity = 0;
    price = 0;
}

string Yarn::getId()
{
    return id;
}

string Yarn::getColor()
{
    return color;
}

void Yarn::input()
{
    cout << "Enter Yarn ID : ";
    cin >> id;

    cout << "Enter Brand : ";
    cin >> brand;

    cout << "Enter Color : ";
    cin >> color;

    cout << "Enter Weight : ";
    cin >> weight;

    cout << "Enter Quantity : ";
    cin >> quantity;

    cout << "Enter Price : ";
    cin >> price;
}

void Yarn::display()
{
    cout << "\n----------- Yarn Details -----------\n";

    cout << "ID       : " << id << endl;
    cout << "Brand    : " << brand << endl;
    cout << "Color    : " << color << endl;
    cout << "Weight   : " << weight << endl;
    cout << "Quantity : " << quantity << endl;
    cout << "Price    : " << price << endl;
}

string Yarn::toFileString()
{
    return id + "," + brand + "," + color + "," +
           weight + "," + to_string(quantity) + "," +
           to_string(price);
}

void Yarn::fromFileString(string line)
{
    stringstream ss(line);

    getline(ss, id, ',');
    getline(ss, brand, ',');
    getline(ss, color, ',');
    getline(ss, weight, ',');

    string q, p;

    getline(ss, q, ',');
    getline(ss, p, ',');

    quantity = stoi(q);
    price = stof(p);
}
