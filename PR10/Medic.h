#ifndef MEDIC_H
#define MEDIC_H

#include "Product.h"

class Medic : public Product {
private:
    string specialization;
    int experience;

public:
    Medic(string n, string m, double p, string s, int e)
        : Product(n, m, p), specialization(s), experience(e) {}

    QString toString() const override {
        return QString("Medic: %1 | Manuf: %2 | Price: %3 | Spec: %4 | Exp: %5")
        .arg(QString::fromStdString(name))
            .arg(QString::fromStdString(manufacturer))
            .arg(QString::number(price))
            .arg(QString::fromStdString(specialization))
            .arg(QString::number(experience));
    }
};

#endif
