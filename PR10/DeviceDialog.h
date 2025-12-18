#ifndef DEVICEDIALOG_H
#define DEVICEDIALOG_H

#include <QDialog>
#include <QLineEdit>
#include <QFormLayout>
#include <QPushButton>
#include <QMessageBox>
#include "Device.h"

class DeviceDialog : public QDialog {
    Q_OBJECT
private:
    QLineEdit *leName, *leManuf, *lePrice, *leType, *leWarranty;
    QPushButton *btnCreate;

public:
    explicit DeviceDialog(QWidget *parent = nullptr) : QDialog(parent) {
        setWindowTitle("Створити Device");
        setModal(true);
        resize(300, 200);

        leName = new QLineEdit(this);
        leManuf = new QLineEdit(this);
        lePrice = new QLineEdit(this);
        leType = new QLineEdit(this);
        leWarranty = new QLineEdit(this);
        btnCreate = new QPushButton("Створити", this);

        QFormLayout *layout = new QFormLayout(this);
        layout->addRow("Name:", leName);
        layout->addRow("Manufacturer:", leManuf);
        layout->addRow("Price:", lePrice);
        layout->addRow("Type:", leType);
        layout->addRow("Warranty:", leWarranty);
        layout->addWidget(btnCreate);

        connect(btnCreate, &QPushButton::clicked, this, &DeviceDialog::onCreate);
    }

signals:
    void sendDevice(Device* d);

private slots:
    void onCreate() {
        if(leName->text().isEmpty()) {
            QMessageBox::warning(this, "Помилка", "Заповніть поля!");
            return;
        }
        Device *d = new Device(
            leName->text().toStdString(),
            leManuf->text().toStdString(),
            lePrice->text().toDouble(),
            leType->text().toStdString(),
            leWarranty->text().toInt()
            );
        emit sendDevice(d);
        close();
    }
};

#endif
