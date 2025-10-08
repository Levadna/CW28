#include "Transistor.h"

Transistor::Transistor()
    : Radiotovar()
{
    type = "undefined"; 
    number = 0;
}

Transistor::Transistor(string name, string purpose, string type, int number)
    : Radiotovar(name, purpose)
{
    this->type = type;
    this->number = number;
}

void Transistor::setType(string type)
{
    this->type = type;
}

void Transistor::setNumber(int number)
{
    this->number = number;
}

string Transistor::getType() const
{
    return type;
}

int Transistor::getNumber() const
{
    return number;
}

void Transistor::showInfo() const
{
    Radiotovar::showInfo();
    cout << "Transistor Type: " << type << endl;
    cout << "Number: " << number << endl;
}
