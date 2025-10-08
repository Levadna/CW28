#include "Radiotovar.h"

Radiotovar::Radiotovar()
{
    purpose = "undefined";
}

Radiotovar::Radiotovar(string name, string purpose) 
    : Tovar(name)
{
    this->purpose = purpose;
}

void Radiotovar::setPurpose(string purpose)
{
    this->purpose = purpose;
}

string Radiotovar::getPurpose() const
{
    return purpose;
}

void Radiotovar::showInfo() const
{
    Tovar::showInfo();
    cout << "Purpose: " << purpose << endl;
}
