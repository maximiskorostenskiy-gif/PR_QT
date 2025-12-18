#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>
#include <QString>

using namespace std;

class Product {
protected:
    string name;
    string manufacturer;
    double price;

public:
    Product() : name(""), manufacturer(""), price(0.0) {}
    Product(string n, string m, double p) : name(n), manufacturer(m), price(p) {}
    virtual ~Product() {}

    virtual QString toString() const = 0;
};

#endif
