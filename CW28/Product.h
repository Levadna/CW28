#pragma once
#include "Tovar.h"
#include <string>
using namespace std;

class Product :
    public Tovar
{
private:
    string department;
public:
    Product();
    Product(string name, string department);
    void setDepartment(string department);
    string getDepartment() const;
    void showInfo() const;
};
