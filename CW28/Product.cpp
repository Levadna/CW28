#include "Product.h"

Product::Product()
{
    department = "undefined";
}

Product::Product(string name, string department)
    : Tovar(name)
{
    this->department = department;
}

void Product::setDepartment(string department)
{
    this->department = department;
}

string Product::getDepartment() const
{
    return department;
}

void Product::showInfo() const
{
    Tovar::showInfo();
    cout << "Department: " << department << endl;
}
