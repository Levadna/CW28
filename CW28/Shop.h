#pragma once
#include "Overcoat.h"
#include <vector>

using namespace std;
class Shop
{
private:
    vector<Overcoat> shop;
public:
    void addOvercoat(const Overcoat& o);
    void removeOvercoat(int index);
    void increaseSize(int index); 
    void decreaseSize(int index); 
    void searchByType(string type);
    void sortByPrice();
    void showAll() const;
};

