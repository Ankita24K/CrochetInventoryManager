#include "BillingManager.h"
#include <iostream>
#include <fstream>

using namespace std;

void BillingManager::createBill(ProductManager &pm)
{
    Bill bill;

    string billID, customerName;

    cout << "\nEnter Bill ID: ";
    cin >> billID;

    cout << "Enter Customer Name: ";
    cin >> customerName;

    bill.setBill(billID, customerName);

    char choice;

    do
    {
        string productID;
        int qty;

        cout << "\nEnter Product ID: ";
        cin >> productID;

        cout << "Enter Quantity: ";
        cin >> qty;

        //STL lookup (from ProductManager)
        Product *product = pm.findProduct(productID);

        if (product == nullptr)
        {
            cout << "Product not found!\n";
            continue;
        }

        if (product->getStock() < qty)
        {
            cout << "Not enough stock!\n";
            continue;
        }

        // reduce stock
        product->setStock(product->getStock() - qty);

        // create bill item
        BillItem item;
        item.setItem(
            product->getProductID(),
            product->getProductName(),
            qty,
            product->getSellingPrice()
        );

        bill.addItem(item);

        cout << "Add more items? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    // STL total calculation
    bill.calculateTotal();

    // PRINT BILL
    cout << "\n==================================\n";
    cout << "        CROCHET BILL\n";
    cout << "==================================\n";
    cout << "Customer : " << customerName << endl;
    cout << "Total    : " << bill.getTotal() << endl;
    cout << "==================================\n";

    // SAVE TO FILE (sales history)
    ofstream file("sales.txt", ios::app);
    file << bill.toFileString() << endl;
    file.close();

    cout << "Bill saved successfully!\n";
}