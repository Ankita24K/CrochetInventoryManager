#ifndef INVENTORYMANAGER_H
#define INVENTORYMANAGER_H

#include <vector>
#include "Yarn.h"

class InventoryManager
{
private:
    vector<Yarn> inventory;

public:
    void addYarn();
    void displayAll();
    void searchById(string id);
    void searchByColor(string color);
	void saveToFile();
	void loadFromFile();
	
};

#endif