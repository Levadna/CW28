#pragma once
#include "Radiotovar.h"
#include <string>
using namespace std;
class Transistor :
    public Radiotovar
{
private:
    string type;
    int number;
public:
    Transistor();
    Transistor(string name, string purpose, string type, int number);
    void setType(string type);
    void setNumber(int number);
    string getType() const;
    int getNumber() const;
    void showInfo() const;
};
