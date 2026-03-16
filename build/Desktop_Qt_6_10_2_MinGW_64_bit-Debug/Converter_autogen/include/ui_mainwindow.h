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
    QWidget *widget;
    QGridLayout *gridLayout_5;
    QLineEdit *your_num1;
    QComboBox *figli1;
    QWidget *widget1;
    QGridLayout *gridLayout_6;
    QLineEdit *your_num_2;
    QComboBox *figli2;
    QWidget *Mass;
    QWidget *widget2;
    QGridLayout *gridLayout_3;
    QLineEdit *sobaka1;
    QComboBox *figli_3;
    QWidget *widget3;
    QGridLayout *gridLayout_4;
    QLineEdit *sobaka2;
    QComboBox *figli_4;
    QWidget *Temperature;
    QWidget *widget4;
    QGridLayout *gridLayout;
    QLineEdit *goldn2;
    QComboBox *pelmen1;
    QWidget *widget5;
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
        widget = new QWidget(Length);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(60, 30, 561, 41));
        gridLayout_5 = new QGridLayout(widget);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        your_num1 = new QLineEdit(widget);
        your_num1->setObjectName("your_num1");

        gridLayout_5->addWidget(your_num1, 0, 0, 1, 1);

        figli1 = new QComboBox(widget);
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->addItem(QString());
        figli1->setObjectName("figli1");

        gridLayout_5->addWidget(figli1, 0, 1, 1, 1);

        widget1 = new QWidget(Length);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(60, 100, 561, 41));
        gridLayout_6 = new QGridLayout(widget1);
        gridLayout_6->setObjectName("gridLayout_6");
        gridLayout_6->setContentsMargins(0, 0, 0, 0);
        your_num_2 = new QLineEdit(widget1);
        your_num_2->setObjectName("your_num_2");

        gridLayout_6->addWidget(your_num_2, 0, 0, 1, 1);

        figli2 = new QComboBox(widget1);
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
        widget2 = new QWidget(Mass);
        widget2->setObjectName("widget2");
        widget2->setGeometry(QRect(60, 30, 561, 41));
        gridLayout_3 = new QGridLayout(widget2);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        sobaka1 = new QLineEdit(widget2);
        sobaka1->setObjectName("sobaka1");

        gridLayout_3->addWidget(sobaka1, 0, 0, 1, 1);

        figli_3 = new QComboBox(widget2);
        figli_3->addItem(QString());
        figli_3->addItem(QString());
        figli_3->addItem(QString());
        figli_3->setObjectName("figli_3");

        gridLayout_3->addWidget(figli_3, 0, 1, 1, 1);

        widget3 = new QWidget(Mass);
        widget3->setObjectName("widget3");
        widget3->setGeometry(QRect(60, 100, 561, 41));
        gridLayout_4 = new QGridLayout(widget3);
        gridLayout_4->setObjectName("gridLayout_4");
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        sobaka2 = new QLineEdit(widget3);
        sobaka2->setObjectName("sobaka2");

        gridLayout_4->addWidget(sobaka2, 0, 0, 1, 1);

        figli_4 = new QComboBox(widget3);
        figli_4->addItem(QString());
        figli_4->addItem(QString());
        figli_4->addItem(QString());
        figli_4->setObjectName("figli_4");

        gridLayout_4->addWidget(figli_4, 0, 1, 1, 1);

        tabWidget->addTab(Mass, QString());
        Temperature = new QWidget();
        Temperature->setObjectName("Temperature");
        widget4 = new QWidget(Temperature);
        widget4->setObjectName("widget4");
        widget4->setGeometry(QRect(60, 100, 551, 41));
        gridLayout = new QGridLayout(widget4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        goldn2 = new QLineEdit(widget4);
        goldn2->setObjectName("goldn2");

        gridLayout->addWidget(goldn2, 0, 0, 1, 1);

        pelmen1 = new QComboBox(widget4);
        pelmen1->addItem(QString());
        pelmen1->addItem(QString());
        pelmen1->addItem(QString());
        pelmen1->setObjectName("pelmen1");

        gridLayout->addWidget(pelmen1, 0, 1, 1, 1);

        widget5 = new QWidget(Temperature);
        widget5->setObjectName("widget5");
        widget5->setGeometry(QRect(60, 30, 551, 41));
        gridLayout_2 = new QGridLayout(widget5);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        goldn1 = new QLineEdit(widget5);
        goldn1->setObjectName("goldn1");

        gridLayout_2->addWidget(goldn1, 0, 0, 1, 1);

        pelmen2 = new QComboBox(widget5);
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

        tabWidget->setCurrentIndex(0);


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
