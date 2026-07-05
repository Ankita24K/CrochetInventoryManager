#include "BillItem.h"

BillItem::BillItem()
{
    productID = "";
    productName = "";
    quantity = 0;
    price = 0;
    subtotal = 0;
}

void BillItem::setItem(string id, string name, int qty, float p)
{
    productID = id;
    productName = name;
    quantity = qty;
    price = p;

    subtotal = qty * price;
}

float BillItem::getSubtotal() const
{
    return subtotal;
}

string BillItem::toFileString() const
{
    return productID + "," + productName + "," +
           to_string(quantity) + "," +
           to_string(price) + "," +
           to_string(subtotal);
}