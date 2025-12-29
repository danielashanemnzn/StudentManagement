#ifndef VIEWWINDOW_H
#define VIEWWINDOW_H

#include <QDialog>

QT_BEGIN_NAMESPACE
namespace Ui {
class ViewOnly;
}
QT_END_NAMESPACE

class MainWindow;

class ViewWindow : public QDialog
{
    Q_OBJECT
public:
    explicit ViewWindow(QWidget *parent = 0);
    ~ViewWindow();

private slots:
    void on_pushButton_clicked();

private:
    Ui::ViewOnly *ui;
};

#endif // VIEWWINDOW_H
