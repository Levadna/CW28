#pragma once
#include "Tovar.h"
#include <string>
using namespace std;

class Radiotovar :
    public Tovar
{
private:
    string purpose;
public:
    Radiotovar();
    Radiotovar(string name, string purpose);
    void setPurpose(string purpose);
    string getPurpose() const;
    void showInfo() const;
};

