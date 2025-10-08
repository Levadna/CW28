#pragma once
#include <iostream>
#include <string>
using namespace std;
class Overcoat
{
private:
    string name;  
    string type;   
    int size;       
    float price;   
    int number;  
    static int counter; 

public:
    Overcoat();
    Overcoat(string name, string type, int size, float price);
    void setName(string name);
    void setType(string type);
    void setSize(int size);
    void setPrice(float price);
    string getName() const;
    string getType() const;
    int getSize() const;
    float getPrice() const;
    int getNumber() const;
    bool operator==(const Overcoat& obj) const; 
    bool operator!=(const Overcoat& obj) const;
    bool operator>(const Overcoat& obj) const;
    bool operator>=(const Overcoat& obj) const;
    bool operator<(const Overcoat& obj) const;
    bool operator<=(const Overcoat& obj) const;
    Overcoat& operator++(); 
    Overcoat operator++(int);
    Overcoat& operator--();  
    Overcoat operator--(int);
    friend ostream& operator<<(ostream& out, const Overcoat& o);
    friend istream& operator>>(istream& in, Overcoat& o);
    void showInfo() const;
};

