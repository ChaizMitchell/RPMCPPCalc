#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->pushButton, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_2, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_3, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_4, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_5, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_6, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_7, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_8, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_9, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_10, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_11, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_12, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_13, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_14, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_15, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
    connect(ui->pushButton_16, SIGNAL(clicked()), ui->textEdit, SLOT(count()) );
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::count()
{

}
