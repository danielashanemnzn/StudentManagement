/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *Edit;
    QPushButton *Exit;
    QLabel *label;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QLabel *label_14;
    QWidget *widget1;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_15;
    QLabel *label_16;
    QLabel *label_17;
    QLabel *label_18;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1031, 563);
        MainWindow->setStyleSheet(QString::fromUtf8("*{\n"
"	background-color: rgb(192, 231, 255);\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        Edit = new QPushButton(centralwidget);
        Edit->setObjectName("Edit");
        Edit->setGeometry(QRect(350, 110, 291, 71));
        Edit->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"	color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  22px;\n"
"	font-weight: bold;\n"
"	border-radius: 15px;	\n"
"}"));
        Exit = new QPushButton(centralwidget);
        Exit->setObjectName("Exit");
        Exit->setGeometry(QRect(350, 220, 291, 71));
        Exit->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	borderr:none;\n"
"color:white;\n"
"	background-color: black;\n"
"	font: Century Gothic;\n"
"	font-size:  22px;\n"
"	font-weight: bold;\n"
"	border-radius: 15px;\n"
"	\n"
"}"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 10, 651, 61));
        label->setStyleSheet(QString::fromUtf8("QLabel\n"
"{\n"
"background-color: white;\n"
"font-family: \"Century Gothic\";\n"
"color: black;\n"
"font-weight: bold;\n"
"font-size: 36px;\n"
"qproperty-alignment: AlignCenter;\n"
"border-radius: 13px;\n"
"}"));
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(90, 120, 181, 95));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_11 = new QLabel(widget);
        label_11->setObjectName("label_11");
        label_11->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"font-weight: bold;\n"
"}"));

        verticalLayout->addWidget(label_11);

        label_12 = new QLabel(widget);
        label_12->setObjectName("label_12");
        label_12->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout->addWidget(label_12);

        label_13 = new QLabel(widget);
        label_13->setObjectName("label_13");
        label_13->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout->addWidget(label_13);

        label_14 = new QLabel(widget);
        label_14->setObjectName("label_14");
        label_14->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout->addWidget(label_14);

        widget1 = new QWidget(centralwidget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(770, 120, 163, 95));
        verticalLayout_2 = new QVBoxLayout(widget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_15 = new QLabel(widget1);
        label_15->setObjectName("label_15");
        label_15->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"font-weight: bold;\n"
"}"));

        verticalLayout_2->addWidget(label_15);

        label_16 = new QLabel(widget1);
        label_16->setObjectName("label_16");
        label_16->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout_2->addWidget(label_16);

        label_17 = new QLabel(widget1);
        label_17->setObjectName("label_17");
        label_17->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout_2->addWidget(label_17);

        label_18 = new QLabel(widget1);
        label_18->setObjectName("label_18");
        label_18->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"font: Century Gothic;\n"
"}"));

        verticalLayout_2->addWidget(label_18);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1031, 27));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        Edit->setText(QCoreApplication::translate("MainWindow", "Proceed", nullptr));
        Exit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "STUDENT MANAGEMENT SYSTEM", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "Front-end", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "John Andrei Jain", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Daniela Shane Manzano", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Justine James Yongot", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "Back-end", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Klarizza Mae Ferrer", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Cristine Lacasa", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "Marc Justin Lee Granada", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
