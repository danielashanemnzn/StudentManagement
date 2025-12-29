#ifndef ADD_H
#define ADD_H

#include <QDialog>

QT_BEGIN_NAMESPACE
namespace Ui {
class add;
}
QT_END_NAMESPACE

class add : public QDialog
{
    Q_OBJECT

public:
    explicit add(QWidget *parent = nullptr);
    ~add();

private slots:
    void on_cancel_clicked();

private:
    Ui::add *ui;
};

#endif // ADD_H
