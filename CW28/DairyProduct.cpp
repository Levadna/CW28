#include "DairyProduct.h"

DairyProduct::DairyProduct()
    : Product()
{
    type = "undefined"; 
    productionDate = "undefined";
}

DairyProduct::DairyProduct(string name, string department, string type, string productionDate)
    : Product(name, department)
{
    this->type = type;
    this->productionDate = productionDate;
}

void DairyProduct::setType(string type)
{
    this->type = type;
}

void DairyProduct::setProductionDate(string date)
{
    productionDate = date;
}

string DairyProduct::getType() const
{
    return type;
}

string DairyProduct::getProductionDate() const
{
    return productionDate;
}

void DairyProduct::showInfo() const
{
    Product::showInfo();
    cout << "Type: " << type << endl;
    cout << "Production Date: " << productionDate << endl;
}
