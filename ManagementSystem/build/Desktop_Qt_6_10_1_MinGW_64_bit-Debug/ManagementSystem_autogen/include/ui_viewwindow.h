/********************************************************************************
** Form generated from reading UI file 'viewwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VIEWWINDOW_H
#define UI_VIEWWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_ViewOnly
{
public:
    QFrame *frame;
    QLabel *label;
    QPushButton *pushButton;

    void setupUi(QDialog *ViewOnly)
    {
        if (ViewOnly->objectName().isEmpty())
            ViewOnly->setObjectName("ViewOnly");
        ViewOnly->resize(1110, 555);
        ViewOnly->setStyleSheet(QString::fromUtf8("*{\n"
"	background-color: rgb(192, 231, 255);\n"
"\n"
"}"));
        frame = new QFrame(ViewOnly);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(110, 20, 961, 80));
        frame->setStyleSheet(QString::fromUtf8("QFrame\n"
"{\n"
"    border-width: 2px;\n"
"    border-radius: 10px;\n"
"    border-color: beige;\n"
"background-color: rgb(255, 255, 255);\n"
"	border-radius: 15px;\n"
"}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label = new QLabel(frame);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 20, 451, 41));
        label->setStyleSheet(QString::fromUtf8("QLabel\n"
"{\n"
"font-family: \"Century Gothic\";\n"
"color: black;\n"
"font-weight: bold;\n"
"font-size: 36px;\n"
"qproperty-alignment: AlignCenter;\n"
"}"));
        pushButton = new QPushButton(ViewOnly);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(30, 50, 61, 29));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:black;\n"
"	background-color: rgb(142, 193, 154);\n"
"	font: Century Gothic;\n"
"	font-size:  15px;\n"
"	font-weight: bold;\n"
"	border-radius: 25px;\n"
"}\n"
"QPushButtonHover\n"
"{\n"
"	background-color: army green;\n"
"}\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	background-color: pink;\n"
"}"));

        retranslateUi(ViewOnly);

        QMetaObject::connectSlotsByName(ViewOnly);
    } // setupUi

    void retranslateUi(QDialog *ViewOnly)
    {
        ViewOnly->setWindowTitle(QCoreApplication::translate("ViewOnly", "Student Management System(ViewOnly)", nullptr));
        label->setText(QCoreApplication::translate("ViewOnly", "STUDENT DASHBOARD", nullptr));
        pushButton->setText(QCoreApplication::translate("ViewOnly", "Back", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ViewOnly: public Ui_ViewOnly {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VIEWWINDOW_H
