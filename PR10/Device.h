#ifndef DEVICE_H
#define DEVICE_H

#include "Product.h"

class Device : public Product {
private:
    string type;
    int warranty;

public:
    Device(string n, string m, double p, string t, int w)
        : Product(n, m, p), type(t), warranty(w) {}

    QString toString() const override {
        return QString("Device: %1 | Manuf: %2 | Price: %3 | Type: %4 | Warranty: %5")
        .arg(QString::fromStdString(name))
            .arg(QString::fromStdString(manufacturer))
            .arg(QString::number(price))
            .arg(QString::fromStdString(type))
            .arg(QString::number(warranty));
    }
};

#endif
