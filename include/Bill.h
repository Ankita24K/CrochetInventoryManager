#ifndef BILL_H
#define BILL_H

#include <vector>
#include "BillItem.h"
using namespace std;

class Bill
{
private:
    string billID;
    string customerName;

    vector<BillItem> items;   // STL CORE
    float total;

public:
    Bill();

    void setBill(string id, string name);

    void addItem(const BillItem &item);

    void calculateTotal();

    float getTotal() const;

    string toFileString() const;
};

#endif