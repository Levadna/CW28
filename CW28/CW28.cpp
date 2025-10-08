#include <iostream>
#include "First.h"
#include "Tovar.h"
#include "Radiotovar.h"
#include "Product.h"
#include "DairyProduct.h"
#include "Transistor.h"
#include "Overcoat.h"
#include "Shop.h"
using namespace std;

int main()
{
    /*D3 obj(1, 2, 3, 4, 5);
    obj.show_D3();
    return 0;*/

    /*Tovar t1("Generic Item");
    Radiotovar r1("Radio", "Entertainment");
    Product p1("Bread", "Bakery");
    DairyProduct d1("Milk", "Dairy", "Whole", "08.10.2025");
    Transistor tr1("Transistor", "Electronics", "ABC", 101);
    cout << "Tovar: " << endl;
    t1.showInfo();
    cout << "Radiotovar: " << endl;
    r1.showInfo();
    cout << "Product: " << endl;
    p1.showInfo();
    cout << "DairyProduct: " << endl;
    d1.showInfo();
    cout << "Transistor: " << endl;
    tr1.showInfo();*/

    Overcoat a("Coat1", "man", 50, 1200);
    Overcoat b("Coat2", "woman", 46, 1500);
    Overcoat c("Coat3", "child", 36, 800);

    // показ кожного
    cout << "First coat:" << endl;
    a.showInfo();
    cout << endl;

    cout << "Second coat:" << endl;
    b.showInfo();
    cout << endl;

    cout << "Third coat:" << endl;
    c.showInfo();
    cout << endl;
    if (a == b) cout << "Types are equal" << endl;
    else cout << "Types are different" << endl;

    if (a > b) cout << "First is more expensive" << endl;
    else cout << "Second is more expensive or equal" << endl;
    ++a;
    --b; 
    cout << endl << "After size change:" << endl;
    a.showInfo();
    b.showInfo();
    Shop shop;
    shop.addOvercoat(a);
    shop.addOvercoat(b);
    shop.addOvercoat(c);

    cout << endl << "Shop items before sorting:" << endl;
    shop.showAll();

    shop.sortByPrice();

    cout << endl << "Shop items after sorting by price:" << endl;
    shop.showAll();
    cout << endl << "Search for type 'man':" << endl;
    shop.searchByType("man");
}
