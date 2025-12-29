/********************************************************************************
** Form generated from reading UI file 'editwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDITWINDOW_H
#define UI_EDITWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_Edit
{
public:
    QFrame *frame;
    QPushButton *AddStudent;
    QPushButton *pushButton_3;
    QPushButton *pushButton_2;
    QPushButton *pushButton;
    QLabel *label_5;
    QLabel *label_3;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_4;
    QTableWidget *tableWidget;

    void setupUi(QDialog *Edit)
    {
        if (Edit->objectName().isEmpty())
            Edit->setObjectName("Edit");
        Edit->resize(1104, 642);
        QFont font;
        font.setPointSize(20);
        Edit->setFont(font);
        Edit->setStyleSheet(QString::fromUtf8("QDialog{\n"
"background-color: white;\n"
"}\n"
"QPushButton \n"
"{\n"
"background-color: black;\n"
"border-radius: 15px;\n"
"}\n"
"\n"
"QLabel{\n"
"background-color: white;\n"
"}"));
        frame = new QFrame(Edit);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 221, 661));
        frame->setStyleSheet(QString::fromUtf8("*{\n"
"\n"
"	background-color: rgb(162, 219, 255);\n"
"}\n"
"\n"
"QPushButton{\n"
"background-color: rgb(255, 82, 194);\n"
"color:black;\n"
"}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        AddStudent = new QPushButton(frame);
        AddStudent->setObjectName("AddStudent");
        AddStudent->setGeometry(QRect(30, 160, 141, 51));
        AddStudent->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  12px;\n"
"	font-weight: bold;\n"
"	border-radius: 15px;\n"
"}\n"
"QPushButtonHover\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}"));
        pushButton_3 = new QPushButton(frame);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(30, 250, 141, 51));
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  12px;\n"
"	font-weight: bold;\n"
"border-radius: 15px;}"));
        pushButton_2 = new QPushButton(frame);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(30, 340, 141, 51));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  12px;\n"
"	font-weight: bold;\n"
"border-radius: 15px;\n"
"}\n"
"QPushButtonHover\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}"));
        pushButton = new QPushButton(frame);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(10, 10, 51, 31));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  12px;\n"
"	font-weight: bold;\n"
"	border-radius: 15px;\n"
"}\n"
"QPushButtonHover\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}\n"
"\n"
"QPushButtonpressed\n"
"{\n"
"	background-color: rgb(255, 242, 248);\n"
"}\n"
"\n"
"*{\n"
"border-radius: 25px;\n"
"}"));
        label_5 = new QLabel(frame);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(30, 110, 151, 31));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Gothic")});
        font1.setBold(true);
        font1.setItalic(false);
        label_5->setFont(font1);
        label_5->setStyleSheet(QString::fromUtf8("*{\n"
"qproperty-alignment: AlignCenter;\n"
"color: black;\n"
"font: Century Gothic;\n"
"font-size: 20px;\n"
"font-weight: bold;\n"
"}"));
        label_3 = new QLabel(frame);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 60, 171, 41));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("*{\n"
"qproperty-alignment: AlignCenter;\n"
"color: black;\n"
"font: Century Gothic;\n"
"font-size: 20px;\n"
"font-weight: bold;\n"
"background-color: white;\n"
"border-radius: 12px;\n"
"}"));
        label = new QLabel(Edit);
        label->setObjectName("label");
        label->setGeometry(QRect(410, 40, 63, 20));
        label_2 = new QLabel(Edit);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(240, 40, 281, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Century Gothic")});
        font2.setPointSize(16);
        font2.setBold(true);
        label_2->setFont(font2);
        label_2->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"}"));
        label_4 = new QLabel(Edit);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(240, 80, 371, 16));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Century Gothic")});
        font3.setPointSize(9);
        font3.setBold(false);
        label_4->setFont(font3);
        label_4->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"}"));
        tableWidget = new QTableWidget(Edit);
        if (tableWidget->columnCount() < 7)
            tableWidget->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(230, 170, 871, 471));
        tableWidget->setStyleSheet(QString::fromUtf8("QHeaderView::section{\n"
"font-weight: bold;\n"
"background-color: black;\n"
"color: white;\n"
"}\n"
"\n"
"QTableWidget{\n"
"alternate-background-color: #B0EDFB;\n"
"background-color: #F4F9FA;\n"
"}"));

        retranslateUi(Edit);

        QMetaObject::connectSlotsByName(Edit);
    } // setupUi

    void retranslateUi(QDialog *Edit)
    {
        Edit->setWindowTitle(QCoreApplication::translate("Edit", "Student Management System(Edit)", nullptr));
        AddStudent->setText(QCoreApplication::translate("Edit", "Add Student", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Edit", "Delete", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Edit", "Add Student", nullptr));
        pushButton->setText(QCoreApplication::translate("Edit", "Back", nullptr));
        label_5->setText(QCoreApplication::translate("Edit", "EDIT ACCESS", nullptr));
        label_3->setText(QCoreApplication::translate("Edit", "DASHBOARD", nullptr));
        label->setText(QCoreApplication::translate("Edit", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("Edit", "Student Info", nullptr));
        label_4->setText(QCoreApplication::translate("Edit", "Welcome to the students information page", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("Edit", "List No.", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("Edit", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("Edit", "Student No.", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("Edit", "Year & Section", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("Edit", "Status", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("Edit", "Address", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("Edit", "Contact No.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Edit: public Ui_Edit {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDITWINDOW_H
