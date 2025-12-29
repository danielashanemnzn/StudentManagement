#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "editwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , editWindow(nullptr)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_Edit_clicked()
{
    hide();
    editWindow = new EditWindow(this);
    editWindow->show();
}

void MainWindow::on_Exit_clicked()
{
    close();
}

