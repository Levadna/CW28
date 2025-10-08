#pragma once
#include <iostream>
#include <string>
using namespace std;
class Tovar
{
private:
    string name;
public:
    Tovar();
    Tovar(string name);
    void setName(string name);
    string getName() const;
    void showInfo() const;
};

