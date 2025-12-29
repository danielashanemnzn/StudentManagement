#ifndef EDITWINDOW_H
#define EDITWINDOW_H

#include <QDialog>
#include "add.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Edit;
}
QT_END_NAMESPACE

class MainWindow;

class EditWindow : public QDialog
{
    Q_OBJECT
public:
    explicit EditWindow(QWidget *parent = 0);
    ~EditWindow();

private slots:
    void on_pushButton_clicked();

    void on_AddStudent_clicked();


    void on_pushButton_4_clicked();

private:
    Ui::Edit *ui;
};

#endif // EDITWINDOW_H
