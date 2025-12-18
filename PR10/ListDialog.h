#ifndef LISTDIALOG_H
#define LISTDIALOG_H

#include <QDialog>
#include <QListWidget>
#include <QVBoxLayout>

class ListDialog : public QDialog {
    Q_OBJECT
private:
    QListWidget *listWidget;

public:
    explicit ListDialog(QString title, QWidget *parent = nullptr) : QDialog(parent) {
        setWindowTitle(title);
        setModal(false); // Немодальне вікно (як у завданні)
        resize(400, 300);

        listWidget = new QListWidget(this);
        QVBoxLayout *layout = new QVBoxLayout(this);
        layout->addWidget(listWidget);
    }

    void addItem(QString text) {
        listWidget->addItem(text);
    }
};

#endif
