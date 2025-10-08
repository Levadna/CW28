#include "Tovar.h"

Tovar::Tovar()
{
    name = "undefined";
}

Tovar::Tovar(string name)
{
    this->name = name;
}

void Tovar::setName(string name)
{
    this->name = name;
}

string Tovar::getName() const
{
    return name;
}

void Tovar::showInfo() const
{
    cout << "Tovar: " << name << endl;
}
