#include "ProductManager.h"
#include <fstream>
#include <iostream>

using namespace std;

//add product
void ProductManager::addProduct()
{
    Product p;
    p.input();

    products.push_back(p);

    cout << "\nProduct Added Successfully.\n";
}

void ProductManager::displayProducts()
{
    if(products.empty())
    {
        cout << "\nNo Products Found.\n";
        return;
    }

    for(Product &p : products)
    {
        p.display();
    }
}

void ProductManager::searchProduct(string id)
{
    for(Product &p : products)
    {
        if(p.getProductID() == id)
        {
            cout << "\nProduct Found\n";
            p.display();
            return;
        }
    }

    cout << "\nProduct Not Found.\n";
}

void ProductManager::updateStock(string id)
{
    int qty;

    for(Product &p : products)
    {
        if(p.getProductID() == id)
        {
            cout << "Current Stock : " << p.getStock() << endl;

            cout << "Enter New Stock : ";
            cin >> qty;

            p.setStock(qty);

            cout << "Stock Updated Successfully.\n";
            return;
        }
    }

    cout << "Product Not Found.\n";
}

void ProductManager::deleteProduct(string id)
{
    for(auto it = products.begin(); it != products.end(); it++)
    {
        if(it->getProductID() == id)
        {
            products.erase(it);

            cout << "\nProduct Deleted Successfully.\n";
            return;
        }
    }

    cout << "\nProduct Not Found.\n";
}
Product* ProductManager::findProduct(string id)
{
    for (int i = 0; i < products.size(); i++)
    {
        if (products[i].getProductID() == id)
        {
            return &products[i];
        }
    }

    return nullptr;
}

void ProductManager::saveToFile()
{
    ofstream file("products.txt");

    for(Product &p : products)
    {
        file << p.toFileString() << endl;
    }

    file.close();
}

void ProductManager::loadFromFile()
{
    ifstream file("products.txt");

    if(!file)
        return;

    products.clear();

    string line;

    while(getline(file, line))
    {
        Product p;
        p.fromFileString(line);
        products.push_back(p);
    }

    file.close();
}

