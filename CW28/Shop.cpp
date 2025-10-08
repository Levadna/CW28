#include "Shop.h"

void Shop::addOvercoat(const Overcoat& o)
{
	shop.push_back(o);
}

void Shop::removeOvercoat(int index)
{
    if (index >= 0 && index < (int)shop.size())
        shop.erase(shop.begin() + index);
    else
        cout << "Invalid index!" << endl;
}

void Shop::increaseSize(int index)
{
    if (index >= 0 && index < (int)shop.size())
        ++shop[index];
}

void Shop::decreaseSize(int index)
{
    if (index >= 0 && index < (int)shop.size())
        --shop[index];
}

void Shop::searchByType(string type)
{
    cout << "Search: " << type << endl;
    for (size_t i = 0; i < shop.size(); i++)
        if (shop[i].getType() == type)
            shop[i].showInfo();
}

void Shop::sortByPrice()
{
    for (int i = 0; i < shop.size() - 1; i++)
    {
        for (int j = 0; j < shop.size() - i - 1; j++)
        {
            if (shop[j].getPrice() > shop[j + 1].getPrice()) 
            {
                Overcoat tmp = shop[j];   
                shop[j] = shop[j + 1];
                shop[j + 1] = tmp;
            }
        }
    }
}

void Shop::showAll() const
{
    cout << "SHOP INVENTORY" << endl;
    for (size_t i = 0; i < shop.size(); i++)
    {
        shop[i].showInfo();
        cout << "----------------------" << endl;
    }
}
