#include "viewwindow.h"
#include "ui_viewwindow.h"
#include "mainwindow.h"

ViewWindow::ViewWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::ViewOnly)
{
    ui->setupUi(this);
}

ViewWindow::~ViewWindow()
{
    delete ui;
}


void ViewWindow::on_pushButton_clicked()
{
    // Get the parent MainWindow and show it
    MainWindow *mainWindow = qobject_cast<MainWindow*>(parentWidget());
    if (mainWindow)
    {
        mainWindow->show();
    }
    // Close this window
    close();
}

