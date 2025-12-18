#include "MainWindow.h"

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
    setWindowTitle("PR10 Variant 9");
    resize(600, 400);

    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    // Створюємо сітку для кнопок, як на скріншоті (2x2)
    QGridLayout *layout = new QGridLayout(centralWidget);

    btnCreateMedic = new QPushButton("Створити Medic", this);
    btnCreateDevice = new QPushButton("Створити Device", this);
    btnShowMedicList = new QPushButton("Відобразити список (Medic)", this);
    btnShowDeviceList = new QPushButton("Відобразити список (Device)", this);

    // Розміщуємо кнопки по сітці
    // (row, col)
    layout->addWidget(btnCreateMedic, 0, 0);
    layout->addWidget(btnCreateDevice, 0, 1);
    layout->addWidget(btnShowMedicList, 1, 0);
    layout->addWidget(btnShowDeviceList, 1, 1);

    // Ініціалізуємо вікна списків
    medicListWindow = new ListDialog("Список Medic", this);
    deviceListWindow = new ListDialog("Список Device", this);

    // Підключаємо сигнали
    connect(btnCreateMedic, &QPushButton::clicked, this, &MainWindow::openMedicDialog);
    connect(btnCreateDevice, &QPushButton::clicked, this, &MainWindow::openDeviceDialog);
    connect(btnShowMedicList, &QPushButton::clicked, this, &MainWindow::toggleMedicList);
    connect(btnShowDeviceList, &QPushButton::clicked, this, &MainWindow::toggleDeviceList);
}

MainWindow::~MainWindow() {
    for(auto m : medics) delete m;
    for(auto d : devices) delete d;
}

void MainWindow::openMedicDialog() {
    MedicDialog *dialog = new MedicDialog(this);
    connect(dialog, &MedicDialog::sendMedic, this, &MainWindow::addMedic);
    dialog->exec();
}

void MainWindow::openDeviceDialog() {
    DeviceDialog *dialog = new DeviceDialog(this);
    connect(dialog, &DeviceDialog::sendDevice, this, &MainWindow::addDevice);
    dialog->exec();
}

void MainWindow::addMedic(Medic* m) {
    medics.push_back(m);
    medicListWindow->addItem(m->toString());
}

void MainWindow::addDevice(Device* d) {
    devices.push_back(d);
    deviceListWindow->addItem(d->toString());
}

void MainWindow::toggleMedicList() {
    if (medicListWindow->isVisible()) {
        medicListWindow->hide();
    } else {
        medicListWindow->show();
    }
}

void MainWindow::toggleDeviceList() {
    if (deviceListWindow->isVisible()) {
        deviceListWindow->hide();
    } else {
        deviceListWindow->show();
    }
}
