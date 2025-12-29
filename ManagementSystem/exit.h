#ifndef EXIT_H
#define EXIT_H
#include <QDialog>

QT_BEGIN_NAMESPACE
namespace Ui {
class Edit;
}
QT_END_NAMESPACE

class Exit : public QDialog
{
    Q_OBJECT
public:
    explicit Exit(QWidget *parent = 0);
    ~Exit();

private:
    Ui::Edit *ui;
};
#endif // EXIT_H
