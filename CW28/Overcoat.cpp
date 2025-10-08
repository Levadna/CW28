#include "Overcoat.h"

int Overcoat::counter = 0;
Overcoat::Overcoat()
{
    name = "undefined";
    type = "undefined";
    size = 0;
    price = 0;
    counter++;
    number = counter;
}

Overcoat::Overcoat(string name, string type, int size, float price)
{
    this->name = name;
    this->type = type;
    this->size = size;
    this->price = price;
    counter++;
    number = counter;
}

void Overcoat::setName(string name)
{
    this->name = name;
}

void Overcoat::setType(string type)
{
    this->type = type;
}

void Overcoat::setSize(int size)
{
    this->size = size;
}

void Overcoat::setPrice(float price)
{
    this->price = price;
}

string Overcoat::getName() const
{
    return name;
}

string Overcoat::getType() const
{
    return type;
}

int Overcoat::getSize() const
{
    return size;
}

float Overcoat::getPrice() const
{
    return price;
}

int Overcoat::getNumber() const
{
    return number;
}

bool Overcoat::operator==(const Overcoat& obj) const
{
    return type == obj.type;;
}

bool Overcoat::operator!=(const Overcoat& obj) const
{
    return !(*this == obj);;
}

bool Overcoat::operator>(const Overcoat& obj) const
{
    return price > obj.price;;
}

bool Overcoat::operator>=(const Overcoat& obj) const
{
    return price >= obj.price;;
}

bool Overcoat::operator<(const Overcoat& obj) const
{
    return price < obj.price;;
}

bool Overcoat::operator<=(const Overcoat& obj) const
{
    return price <= obj.price;;
}

Overcoat& Overcoat::operator++()
{
    // TODO: insert return statement here
    size++;
    return *this;
}

Overcoat Overcoat::operator++(int)
{
    Overcoat tmp = *this; 
    size++; return tmp;
}

Overcoat& Overcoat::operator--()
{
    // TODO: insert return statement here
    size--; 
    return *this;
}

Overcoat Overcoat::operator--(int)
{
    Overcoat tmp = *this;
    size--; return tmp;
}


ostream& operator<<(ostream& out, const Overcoat& o)
{
    // TODO: insert return statement here
    out << "Overcoat: " << o.number << endl;
    out << "Name:     " << o.name << endl;
    out << "Type:     " << o.type << endl;
    out << "Size:     " << o.size << endl;
    out << "Price:    " << o.price << endl;
    return out;
}

istream& operator>>(istream& in, Overcoat& o)
{
    // TODO: insert return statement here
    cout << "Enter name: "; in >> o.name;
    cout << "Enter type (man/woman/child): "; in >> o.type;
    cout << "Enter size: "; in >> o.size;
    cout << "Enter price: "; in >> o.price;
    Overcoat::counter++;
    o.number = Overcoat::counter;
    return in;
}

void Overcoat::showInfo() const
{
    cout << "Overcoat: " << number << endl;
    cout << "Name:     " << name << endl;
    cout << "Type:     " << type << endl;
    cout << "Size:     " << size << endl;
    cout << "Price:    " << price << endl;
}
