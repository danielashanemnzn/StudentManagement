#include "editwindow.h"
#include "ui_editwindow.h"
#include "mainwindow.h"
#include "add.h"

EditWindow::EditWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Edit)
{
    ui->setupUi(this);
}

EditWindow::~EditWindow()
{
    delete ui;
}

void EditWindow::on_pushButton_clicked()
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


void EditWindow::on_AddStudent_clicked()
{
    // Opening the Add Student Window
    add *addWindow = new add(this);
    addWindow->show();
}




