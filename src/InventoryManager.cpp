#include "InventoryManager.h"
#include <iostream>
using namespace std;
#include <fstream>

void InventoryManager::addYarn()
{
    Yarn y;
    y.input();
    inventory.push_back(y);

    cout << "\nYarn added successfully!\n";
}

void InventoryManager::displayAll()
{
    if (inventory.size() == 0)
    {
        cout << "\nInventory is empty!\n";
        return;
    }

    cout << "\n------ Yarn Inventory ------\n";

    for (int i = 0; i < inventory.size(); i++)
    {
        inventory[i].display();
    }
}

void InventoryManager::searchById(string id)
{
    for (int i = 0; i < inventory.size(); i++)
    {
        if (inventory[i].getId() == id)
        {
            cout << "\nYarn Found!\n";
            inventory[i].display();
            return;
        }
    }

    cout << "\nYarn not found!\n";
}

void InventoryManager::searchByColor(string color)
{
    bool found = false;

    for (int i = 0; i < inventory.size(); i++)
    {
        if (inventory[i].getColor() == color)
        {
            inventory[i].display();
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nNo yarn found with this color!\n";
    
	}
}
void InventoryManager::saveToFile()
{
    ofstream file("inventory.txt");

    for (int i = 0; i < inventory.size(); i++)
    {
        file << inventory[i].toFileString() << endl;
    }

    file.close();
}
void InventoryManager::loadFromFile()
{
    ifstream file("inventory.txt");

    if (!file)
    {
        cout << "\nNo previous data found.\n";
        return;
    }

    inventory.clear();

    string line;
    while (getline(file, line))
    {
        Yarn y;
        y.fromFileString(line);
        inventory.push_back(y);
    }

    file.close();
}