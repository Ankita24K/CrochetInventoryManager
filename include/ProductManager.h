#ifndef PRODUCTMANAGER_H
#define PRODUCTMANAGER_H

#include <vector>
#include "Product.h"

using namespace std;

class ProductManager
{
private:
    vector<Product> products;

public:
    void addProduct();
    void displayProducts();
    void searchProduct(string id);
    void updateStock(string id);
    void deleteProduct(string id);

    void saveToFile();
    void loadFromFile();
	Product* findProduct(string id);
};

#endif