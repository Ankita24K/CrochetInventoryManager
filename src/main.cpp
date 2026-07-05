#include <iostream>
#include <string>
#include "InventoryManager.h"
#include "ProductManager.h"
#include "BillingManager.h"

using namespace std;

int main()
{
    InventoryManager manager;
    ProductManager productManager;
    BillingManager billingManager;

    manager.loadFromFile();
    productManager.loadFromFile();

    int choice;
    int subChoice;
    string id, color;

    do
    {
        cout << "\n===== CROCHET INVENTORY SYSTEM =====\n";
        cout << "1. Yarn Management\n";
        cout << "2. Product Management\n";
        cout << "3. Billing\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {

        // ================= YARN MODULE =================
        case 1:
            do
            {
                cout << "\n===== YARN MENU =====\n";
                cout << "1. Add Yarn\n";
                cout << "2. Display All Yarn\n";
                cout << "3. Search by ID\n";
                cout << "4. Search by Color\n";
                cout << "5. Save & Back\n";
                cout << "Enter choice: ";
                cin >> subChoice;

                switch (subChoice)
                {
                case 1:
                    manager.addYarn();
                    break;

                case 2:
                    manager.displayAll();
                    break;

                case 3:
                    cout << "Enter ID: ";
                    cin >> id;
                    manager.searchById(id);
                    break;

                case 4:
                    cout << "Enter Color: ";
                    cin >> color;
                    manager.searchByColor(color);
                    break;

                case 5:
                    manager.saveToFile();
                    cout << "Yarn data saved...\n";
                    break;
                }

            } while (subChoice != 5);
            break;

        // ================= PRODUCT MODULE =================
        case 2:
            do
            {
                cout << "\n===== PRODUCT MENU =====\n";
                cout << "1. Add Product\n";
                cout << "2. Display Products\n";
                cout << "3. Search Product\n";
                cout << "4. Update Stock\n";
                cout << "5. Delete Product\n";
                cout << "6. Save & Back\n";
                cout << "Enter choice: ";
                cin >> subChoice;

                switch (subChoice)
                {
                case 1:
                    productManager.addProduct();
                    break;

                case 2:
                    productManager.displayProducts();
                    break;

                case 3:
                    cout << "Enter Product ID: ";
                    cin >> id;
                    productManager.searchProduct(id);
                    break;

                case 4:
                    cout << "Enter Product ID: ";
                    cin >> id;
                    productManager.updateStock(id);
                    break;

                case 5:
                    cout << "Enter Product ID: ";
                    cin >> id;
                    productManager.deleteProduct(id);
                    break;

                case 6:
                    productManager.saveToFile();
                    cout << "Product data saved...\n";
                    break;
                }

            } while (subChoice != 6);
            break;

        // ================= BILLING MODULE =================
        case 3:
            billingManager.createBill(productManager);
            productManager.saveToFile(); // save stock after billing
            break;

        // ================= EXIT =================
        case 4:
            manager.saveToFile();
            productManager.saveToFile();
            cout << "Exiting system...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}