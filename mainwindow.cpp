#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "converterrpn.h"
#include "calculator.h"
#include <QDoubleValidator>
#include <QKeyEvent>
#include <limits>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_2, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_3, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_4, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_5, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_6, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_7, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_8, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_9, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_10, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_11, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_13, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_14, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_15, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_16, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_17, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_18, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_19, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_21, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_22, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_23, &QPushButton::clicked, this, &MainWindow::addChar);
    connect(ui->pushButton_24, &QPushButton::clicked, this, &MainWindow::addChar);

    connect(ui->pushButton_12, &QPushButton::clicked, this, &MainWindow::count);
    connect(ui->pushButton_20, &QPushButton::clicked, ui->lineEdit, &QLineEdit::clear);

    //ui->lineEdit->setValidator( new QDoubleValidator(std::numeric_limits<double>::min(), std::numeric_limits<double>::max(), 2, this) );

    ui->lineEdit->setValidator( new QRegularExpressionValidator(QRegularExpression("^(-?)(0|([1-9][0-9]*))(\\.[0-9]+)?$"), this));
    //ui->lineEdit->setValidator( new QRegularExpressionValidator(QRegularExpression("/^[0-9]+(\\.[0-9]+)?$"), this));
    //15/(7-(1+1))*3-(2+(1+1))*15/(7-(200+1))3-(2+(1+1))(15/(7-(1+1))*3-(2+(1+1))+15/(7-(1+1))*3-(2+(1+1)))
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::count()
{
    ui->lineEdit_2->clear();
    ConverterRPN converter;
    Calculator calculator;
    QString RPNexprt = converter.convertExpression(ui->lineEdit->text());
    QString answer = QString::number(calculator.calculate(RPNexprt));
    ui->lineEdit_2->setText(answer);
}

void MainWindow::addChar()
{
    QPushButton *button = (QPushButton *)sender();
    ui->lineEdit->setText(ui->lineEdit->text()+ button->text());
}

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    if (event->text() == "q")
    {
        return;
    }
    else ui->lineEdit_2->setText(event->text());
}




