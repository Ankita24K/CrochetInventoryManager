#ifndef BILLITEM_H
#define BILLITEM_H

#include <string>
using namespace std;

class BillItem
{
private:
    string productID;
    string productName;
    int quantity;
    float price;
    float subtotal;

public:
    BillItem();

    void setItem(string id, string name, int qty, float price);

    float getSubtotal() const;

    string toFileString() const;
};

#endif