#ifndef BILLINGMANAGER_H
#define BILLINGMANAGER_H

#include "ProductManager.h"
#include "Bill.h"

class BillingManager
{
public:
    void createBill(ProductManager &pm);
};

#endif