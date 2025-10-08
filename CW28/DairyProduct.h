#pragma once
#include "Product.h"
#include <string>
using namespace std;
class DairyProduct :
    public Product
{
private:
    string type;
    string productionDate;
public:
    DairyProduct();
    DairyProduct(string name, string department, string type, string productionDate);
    void setType(string type);
    void setProductionDate(string date);
    string getType() const;
    string getProductionDate() const;
    void showInfo() const;
};

