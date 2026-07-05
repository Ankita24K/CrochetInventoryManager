#include "Bill.h"

Bill::Bill()
{
    billID = "";
    customerName = "";
    total = 0;
}

void Bill::setBill(string id, string name)
{
    billID = id;
    customerName = name;
}

void Bill::addItem(const BillItem &item)
{
    items.push_back(item);
}

void Bill::calculateTotal()
{
    total = 0;

    // STL range-based loop
    for (const auto &item : items)
    {
        total += item.getSubtotal();
    }
}

float Bill::getTotal() const
{
    return total;
}

string Bill::toFileString() const
{
    return billID + "," + customerName + "," + to_string(total);
}