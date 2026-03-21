/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *Length;
    QWidget *layoutWidget;
    QGridLayout *gridLayout_5;
    QLineEdit *your_num1;
    QComboBox *figli1;
    QWidget *layoutWidget1;
    QGridLayout *gridLayout_6;
    QLineEdit *your_num_2;
    QComboBox *figli2;
    QWidget *Mass;
    QWidget *layoutWidget2;
    QGridLayout *gridLayout_3;
    QLineEdit *sobaka1;
    QComboBox *figli_3;
    QWidget *layoutWidget3;
    QGridLayout *gridLayout_4;
    QLineEdit *sobaka2;
    QComboBox *figli_4;
    QWidget *Temperature;
    QWidget *layoutWidget4;
    QGridLayout *gridLayout;
    QLineEdit *goldn2;
    QComboBox *pelmen1;
    QWidget *layoutWidget5;
    QGridLayout *gridLayout_2;
    QLineEdit *goldn1;
    QComboBox *pelmen2;
    QMenuBar *menubar;
    QMenu *menuConverter;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(732, 391);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(20, 20, 681, 291));
        Length = new QWidget();
        Length->setObjectName("Length");
        layoutWidget = new QWidget(Length);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(60, 30, 561, 41));
        gridLayout_5 = new QGridLayout(layoutWidget);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        your_num1 = new QLineEdit(layoutWidget);
        your_num1->setObjectName("your_num1");

        gridLayout_5->addWidget(your_num1, 0, 0, 1, 1);

        figli1 = new QComboBox(layoutWidget);
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->setObjectName("figli1");

        gridLayout_5->addWidget(figli1, 0, 1, 1, 1);

        layoutWidget1 = new QWidget(Length);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(60, 100, 561, 41));
        gridLayout_6 = new QGridLayout(layoutWidget1);
        gridLayout_6->setObjectName("gridLayout_6");
        gridLayout_6->setContentsMargins(0, 0, 0, 0);
        your_num_2 = new QLineEdit(layoutWidget1);
        your_num_2->setObjectName("your_num_2");

        gridLayout_6->addWidget(your_num_2, 0, 0, 1, 1);

        figli2 = new QComboBox(layoutWidget1);
        figli2->addItem(QString());
        figli2->addItem(QString());
        figli2->addItem(QString());
        figli2->addItem(QString());
        figli2->addItem(QString());
        figli2->addItem(QString());
        figli2->setObjectName("figli2");
        figli2->setStyleSheet(QString::fromUtf8(""));

        gridLayout_6->addWidget(figli2, 0, 1, 1, 1);

        tabWidget->addTab(Length, QString());
        Mass = new QWidget();
        Mass->setObjectName("Mass");
        layoutWidget2 = new QWidget(Mass);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(60, 30, 561, 41));
        gridLayout_3 = new QGridLayout(layoutWidget2);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        sobaka1 = new QLineEdit(layoutWidget2);
        sobaka1->setObjectName("sobaka1");

        gridLayout_3->addWidget(sobaka1, 0, 0, 1, 1);

        figli_3 = new QComboBox(layoutWidget2);
        figli_3->addItem(QString());
        figli_3->addItem(QString());
        figli_3->addItem(QString());
        figli_3->setObjectName("figli_3");

        gridLayout_3->addWidget(figli_3, 0, 1, 1, 1);

        layoutWidget3 = new QWidget(Mass);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(60, 100, 561, 41));
        gridLayout_4 = new QGridLayout(layoutWidget3);
        gridLayout_4->setObjectName("gridLayout_4");
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        sobaka2 = new QLineEdit(layoutWidget3);
        sobaka2->setObjectName("sobaka2");

        gridLayout_4->addWidget(sobaka2, 0, 0, 1, 1);

        figli_4 = new QComboBox(layoutWidget3);
        figli_4->addItem(QString());
        figli_4->addItem(QString());
        figli_4->addItem(QString());
        figli_4->setObjectName("figli_4");

        gridLayout_4->addWidget(figli_4, 0, 1, 1, 1);

        tabWidget->addTab(Mass, QString());
        Temperature = new QWidget();
        Temperature->setObjectName("Temperature");
        layoutWidget4 = new QWidget(Temperature);
        layoutWidget4->setObjectName("layoutWidget4");
        layoutWidget4->setGeometry(QRect(60, 100, 551, 41));
        gridLayout = new QGridLayout(layoutWidget4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        goldn2 = new QLineEdit(layoutWidget4);
        goldn2->setObjectName("goldn2");

        gridLayout->addWidget(goldn2, 0, 0, 1, 1);

        pelmen1 = new QComboBox(layoutWidget4);
        pelmen1->addItem(QString());
        pelmen1->addItem(QString());
        pelmen1->addItem(QString());
        pelmen1->setObjectName("pelmen1");

        gridLayout->addWidget(pelmen1, 0, 1, 1, 1);

        layoutWidget5 = new QWidget(Temperature);
        layoutWidget5->setObjectName("layoutWidget5");
        layoutWidget5->setGeometry(QRect(60, 30, 551, 41));
        gridLayout_2 = new QGridLayout(layoutWidget5);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        goldn1 = new QLineEdit(layoutWidget5);
        goldn1->setObjectName("goldn1");

        gridLayout_2->addWidget(goldn1, 0, 0, 1, 1);

        pelmen2 = new QComboBox(layoutWidget5);
        pelmen2->addItem(QString());
        pelmen2->addItem(QString());
        pelmen2->addItem(QString());
        pelmen2->setObjectName("pelmen2");

        gridLayout_2->addWidget(pelmen2, 0, 1, 1, 1);

        tabWidget->addTab(Temperature, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 732, 21));
        menuConverter = new QMenu(menubar);
        menuConverter->setObjectName("menuConverter");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuConverter->menuAction());

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        figli1->setItemText(0, QCoreApplication::translate("MainWindow", "meters (m)", nullptr));
        figli1->setItemText(1, QCoreApplication::translate("MainWindow", "kilometers (km)", nullptr));
        figli1->setItemText(2, QCoreApplication::translate("MainWindow", "inches (in)", nullptr));
        figli1->setItemText(3, QCoreApplication::translate("MainWindow", "feet (ft)", nullptr));
        figli1->setItemText(4, QCoreApplication::translate("MainWindow", "milts (mi)", nullptr));

        figli2->setItemText(0, QCoreApplication::translate("MainWindow", "meters (m)", nullptr));
        figli2->setItemText(1, QCoreApplication::translate("MainWindow", "kilometers (km)", nullptr));
        figli2->setItemText(2, QCoreApplication::translate("MainWindow", "inches (in)", nullptr));
        figli2->setItemText(3, QCoreApplication::translate("MainWindow", "feet (ft)", nullptr));
        figli2->setItemText(4, QCoreApplication::translate("MainWindow", "miles (mi)", nullptr));
        figli2->setItemText(5, QString());

        tabWidget->setTabText(tabWidget->indexOf(Length), QCoreApplication::translate("MainWindow", "Length", nullptr));
        figli_3->setItemText(0, QCoreApplication::translate("MainWindow", "kilograms (kg)", nullptr));
        figli_3->setItemText(1, QCoreApplication::translate("MainWindow", "pounds (lb)", nullptr));
        figli_3->setItemText(2, QCoreApplication::translate("MainWindow", "ounces (oz)", nullptr));

        figli_4->setItemText(0, QCoreApplication::translate("MainWindow", "kilograms (kg)", nullptr));
        figli_4->setItemText(1, QCoreApplication::translate("MainWindow", "pounds (lb)", nullptr));
        figli_4->setItemText(2, QCoreApplication::translate("MainWindow", "ounces (oz)", nullptr));

        tabWidget->setTabText(tabWidget->indexOf(Mass), QCoreApplication::translate("MainWindow", "Mass", nullptr));
        pelmen1->setItemText(0, QCoreApplication::translate("MainWindow", "celsius (\302\260C)", nullptr));
        pelmen1->setItemText(1, QCoreApplication::translate("MainWindow", "fahrenheit (\302\260F)", nullptr));
        pelmen1->setItemText(2, QCoreApplication::translate("MainWindow", "kelvin (K)", nullptr));

        pelmen2->setItemText(0, QCoreApplication::translate("MainWindow", "celsius (\302\260C)", nullptr));
        pelmen2->setItemText(1, QCoreApplication::translate("MainWindow", "fahrenheit (\302\260F)", nullptr));
        pelmen2->setItemText(2, QCoreApplication::translate("MainWindow", "kelvin (K)", nullptr));

        tabWidget->setTabText(tabWidget->indexOf(Temperature), QCoreApplication::translate("MainWindow", "Temperature", nullptr));
        menuConverter->setTitle(QCoreApplication::translate("MainWindow", "Converter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
