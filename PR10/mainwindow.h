#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QGridLayout>
#include <QVector>
#include "Medic.h"
#include "Device.h"
#include "MedicDialog.h"
#include "DeviceDialog.h"
#include "ListDialog.h"

class MainWindow : public QMainWindow {
    Q_OBJECT

private:
    // Контейнери для зберігання
    QVector<Medic*> medics;
    QVector<Device*> devices;

    // Вказівники на вікна списків
    ListDialog *medicListWindow;
    ListDialog *deviceListWindow;

    // Кнопки
    QPushButton *btnCreateMedic;
    QPushButton *btnCreateDevice;
    QPushButton *btnShowMedicList;
    QPushButton *btnShowDeviceList;

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void openMedicDialog();
    void openDeviceDialog();
    void addMedic(Medic* m);
    void addDevice(Device* d);
    void toggleMedicList();
    void toggleDeviceList();
};

#endif
