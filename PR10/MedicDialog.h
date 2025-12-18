#ifndef MEDICDIALOG_H
#define MEDICDIALOG_H

#include <QDialog>
#include <QLineEdit>
#include <QFormLayout>
#include <QPushButton>
#include <QMessageBox>
#include "Medic.h"

class MedicDialog : public QDialog {
    Q_OBJECT
private:
    QLineEdit *leName, *leManuf, *lePrice, *leSpec, *leExp;
    QPushButton *btnCreate;

public:
    explicit MedicDialog(QWidget *parent = nullptr) : QDialog(parent) {
        setWindowTitle("Створити Medic");
        setModal(true);
        resize(300, 200);

        leName = new QLineEdit(this);
        leManuf = new QLineEdit(this);
        lePrice = new QLineEdit(this);
        leSpec = new QLineEdit(this);
        leExp = new QLineEdit(this);
        btnCreate = new QPushButton("Створити", this);

        QFormLayout *layout = new QFormLayout(this);
        layout->addRow("Name:", leName);
        layout->addRow("Manufacturer:", leManuf);
        layout->addRow("Price:", lePrice);
        layout->addRow("Specialization:", leSpec);
        layout->addRow("Experience:", leExp);
        layout->addWidget(btnCreate);

        connect(btnCreate, &QPushButton::clicked, this, &MedicDialog::onCreate);
    }

signals:
    void sendMedic(Medic* m);

private slots:
    void onCreate() {
        if(leName->text().isEmpty() || lePrice->text().isEmpty()) {
            QMessageBox::warning(this, "Помилка", "Заповніть поля!");
            return;
        }
        Medic *m = new Medic(
            leName->text().toStdString(),
            leManuf->text().toStdString(),
            lePrice->text().toDouble(),
            leSpec->text().toStdString(),
            leExp->text().toInt()
            );
        emit sendMedic(m);
        close();
    }
};

#endif
