#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    double Dollar = 150.0;
    double Euro = 100.0;
    double Pound = 50.0;

    QString uLocal = ui->lineEdit->text();
    double uLocal_double = uLocal.toDouble();
    QString uInternational = ui->lineEdit_2->text().trimmed();

    double result = 0.0;
    QString currencyName = "";

    if (uInternational == "Dollar") {
        result = uLocal_double / Dollar;
        currencyName = " Dollar";
    }
    else if (uInternational == "Euro") {
        result = uLocal_double / Euro;
        currencyName = " Euro";
    }
    else if (uInternational == "Pound") {
        result = uLocal_double / Pound;
        currencyName = " Pound";
    }
    else {
        QMessageBox::warning(this, "Error", "Please enter Dollar, Euro, or Pound.");
        return;
    }

    QString result_str = QString::number(result, 'f', 2);
    QMessageBox::information(this, "Currency Converter", "Your currency is equal to: " + result_str + currencyName);
}