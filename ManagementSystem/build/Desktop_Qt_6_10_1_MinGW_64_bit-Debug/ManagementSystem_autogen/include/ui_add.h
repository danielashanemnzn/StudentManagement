/********************************************************************************
** Form generated from reading UI file 'add.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADD_H
#define UI_ADD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_add
{
public:
    QFrame *line;
    QLabel *label;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_8;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QComboBox *comboBox;
    QVBoxLayout *verticalLayout_2;
    QComboBox *comboBox_2;
    QVBoxLayout *verticalLayout_3;
    QComboBox *comboBox_3;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_3;
    QLineEdit *StudentNo;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_4;
    QLineEdit *Address;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_5;
    QLineEdit *Contact;
    QPushButton *cancel;
    QPushButton *pushButton;

    void setupUi(QDialog *add)
    {
        if (add->objectName().isEmpty())
            add->setObjectName("add");
        add->resize(533, 527);
        add->setStyleSheet(QString::fromUtf8("QDialog{\n"
"background-color: white;\n"
"color:black;\n"
"}\n"
"\n"
"QWidget{\n"
"background-color: white;\n"
"}\n"
"\n"
"QLabel{\n"
"color:black;\n"
"background-color: white;\n"
"}\n"
"\n"
"QLineEdit{\n"
"background-color: white;\n"
"}\n"
"\n"
"QComboBox{\n"
"background-color: white;\n"
"}\n"
"\n"
"\n"
""));
        line = new QFrame(add);
        line->setObjectName("line");
        line->setGeometry(QRect(0, 50, 571, 20));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        label = new QLabel(add);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 281, 31));
        QFont font;
        font.setFamilies({QString::fromUtf8("Century Gothic")});
        font.setPointSize(18);
        font.setBold(true);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("*{\n"
"color: black;\n"
"}"));
        layoutWidget = new QWidget(add);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(20, 70, 491, 391));
        verticalLayout_8 = new QVBoxLayout(layoutWidget);
        verticalLayout_8->setObjectName("verticalLayout_8");
        verticalLayout_8->setContentsMargins(0, 0, 0, 0);
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");

        verticalLayout_4->addWidget(label_2);

        lineEdit = new QLineEdit(layoutWidget);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setMaximumSize(QSize(16777215, 35));
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"background-color: white;\n"
"}"));

        verticalLayout_4->addWidget(lineEdit);


        verticalLayout_8->addLayout(verticalLayout_4);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        comboBox = new QComboBox(layoutWidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        verticalLayout->addWidget(comboBox);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        comboBox_2 = new QComboBox(layoutWidget);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");

        verticalLayout_2->addWidget(comboBox_2);


        horizontalLayout->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        comboBox_3 = new QComboBox(layoutWidget);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");

        verticalLayout_3->addWidget(comboBox_3);


        horizontalLayout->addLayout(verticalLayout_3);


        verticalLayout_8->addLayout(horizontalLayout);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");

        verticalLayout_5->addWidget(label_3);

        StudentNo = new QLineEdit(layoutWidget);
        StudentNo->setObjectName("StudentNo");
        StudentNo->setMaximumSize(QSize(16777215, 35));

        verticalLayout_5->addWidget(StudentNo);


        verticalLayout_8->addLayout(verticalLayout_5);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_4 = new QLabel(layoutWidget);
        label_4->setObjectName("label_4");

        verticalLayout_6->addWidget(label_4);

        Address = new QLineEdit(layoutWidget);
        Address->setObjectName("Address");
        Address->setMaximumSize(QSize(16777215, 35));

        verticalLayout_6->addWidget(Address);


        verticalLayout_8->addLayout(verticalLayout_6);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        label_5 = new QLabel(layoutWidget);
        label_5->setObjectName("label_5");

        verticalLayout_7->addWidget(label_5);

        Contact = new QLineEdit(layoutWidget);
        Contact->setObjectName("Contact");
        Contact->setMaximumSize(QSize(16777215, 35));

        verticalLayout_7->addWidget(Contact);


        verticalLayout_8->addLayout(verticalLayout_7);

        cancel = new QPushButton(add);
        cancel->setObjectName("cancel");
        cancel->setGeometry(QRect(390, 470, 121, 41));
        cancel->setStyleSheet(QString::fromUtf8("*{\n"
"background-color: ;\n"
"	background-color: rgb(118, 118, 118);\n"
"color: white;\n"
"font-weight: bold;\n"
"}"));
        pushButton = new QPushButton(add);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(227, 470, 151, 41));
        pushButton->setStyleSheet(QString::fromUtf8("*{\n"
"background-color: blue;\n"
"color: white;\n"
"font-weight: bold;\n"
"}"));

        retranslateUi(add);

        QMetaObject::connectSlotsByName(add);
    } // setupUi

    void retranslateUi(QDialog *add)
    {
        add->setWindowTitle(QCoreApplication::translate("add", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("add", "Add New Student", nullptr));
        label_2->setText(QCoreApplication::translate("add", "Full Name:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("add", "Select Gender", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("add", "Male", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("add", "Female", nullptr));

        comboBox_2->setItemText(0, QCoreApplication::translate("add", "Select Section", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("add", "BSIT 1-1", nullptr));
        comboBox_2->setItemText(2, QCoreApplication::translate("add", "BSIT 1-2", nullptr));
        comboBox_2->setItemText(3, QCoreApplication::translate("add", "BSIT 2-1", nullptr));
        comboBox_2->setItemText(4, QCoreApplication::translate("add", "BSIT 2-2", nullptr));
        comboBox_2->setItemText(5, QCoreApplication::translate("add", "BSIT 3-1", nullptr));
        comboBox_2->setItemText(6, QCoreApplication::translate("add", "BSIT 3-2", nullptr));
        comboBox_2->setItemText(7, QCoreApplication::translate("add", "BSIT 4-1", nullptr));
        comboBox_2->setItemText(8, QCoreApplication::translate("add", "BSIT 4-2", nullptr));

        comboBox_3->setItemText(0, QCoreApplication::translate("add", "Select Status", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("add", "Regular", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("add", "Irregular", nullptr));

        label_3->setText(QCoreApplication::translate("add", "Student No.", nullptr));
        label_4->setText(QCoreApplication::translate("add", "Address:", nullptr));
        label_5->setText(QCoreApplication::translate("add", "Contact No.", nullptr));
        cancel->setText(QCoreApplication::translate("add", "Cancel", nullptr));
        pushButton->setText(QCoreApplication::translate("add", "Add Student", nullptr));
    } // retranslateUi

};

namespace Ui {
    class add: public Ui_add {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADD_H
