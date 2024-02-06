#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "converterrpn.h"
#include "calculator.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QObject::connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_2, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_3, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_4, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_5, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_6, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_7, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_8, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_9, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_10, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_11, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_13, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_14, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_15, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_16, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_17, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_18, &QPushButton::clicked, this, &MainWindow::addNum);
    QObject::connect(ui->pushButton_12, &QPushButton::clicked, this, &MainWindow::count);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::count()
{
    ui->textEdit_2->clear();
    ConverterRPN converter;
    Calculator calculator;
    QString RPNexprt = converter.convertExpression(ui->textEdit->toPlainText());
    QString answer = QString::number(calculator.calculate(RPNexprt));
    ui->textEdit_2->append(answer);
}

void MainWindow::addNum()
{
    QPushButton *button = (QPushButton *)sender();
    ui->textEdit->insertPlainText(button->text());
}
