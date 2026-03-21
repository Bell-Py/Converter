#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "Converter.h"

#include <QLocale>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->your_num1, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->your_num1, ui->your_num_2, ui->figli1, ui->figli2);
    });

    connect(ui->your_num_2, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->your_num_2, ui->your_num1, ui->figli2, ui->figli1);
    });

    //mass
    connect(ui->sobaka1, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->sobaka1, ui->sobaka2, ui->figli_3, ui->figli_4);

    });

    connect(ui->sobaka2, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->sobaka2, ui->sobaka1, ui->figli_4, ui->figli_3);
    });

    //temperature
    connect(ui->goldn1, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->goldn1, ui->goldn2, ui->pelmen1, ui->pelmen2);
    });

    connect(ui->goldn2, &QLineEdit::textChanged, this, [=](){
        convertAndSet(ui->goldn2, ui->goldn1, ui->pelmen2, ui->pelmen1);
    });

    //combo
    connect(ui->figli1, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);
    connect(ui->figli2, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);
    connect(ui->figli_3, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);
    connect(ui->figli_4, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);
    connect(ui->pelmen1, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);
    connect(ui->pelmen2, &QComboBox::currentTextChanged, this, &MainWindow::onUnitsChanged);

    connect(ui->tabWidget, &QTabWidget::currentChanged, this, &MainWindow::onUnitsChanged);
}

MainWindow::~MainWindow()
{
    delete ui;
}

Converter::Mode MainWindow::currentMode(){
    int index = ui->tabWidget->currentIndex();

    if(index == 0) return Converter::Mode::Length;
    if(index == 1) return Converter::Mode::Mass;
    if(index == 2) return Converter::Mode::Temperature;

    return Converter::Mode::Length;
}


void MainWindow::convertAndSet(QLineEdit* fromEdit, QLineEdit* toEdit,
                               QComboBox* fromBox, QComboBox* toBox)
{
    bool ok;

    QLocale locale;
    double value = locale.toDouble(fromEdit->text(), &ok);

    if (!ok) return;

    double result = Converter::convert(
        value,
        fromBox->currentText(),
        toBox->currentText(),
        currentMode()
        );

    QSignalBlocker blocker(toEdit);
    toEdit->setText(QString::number(result, 'f', 2));
}

void MainWindow::onUnitsChanged()
{
    int index = ui->tabWidget->currentIndex();

    if (index == 0)
        convertAndSet(ui->your_num1, ui->your_num_2, ui->figli1, ui->figli2);

    else if (index == 1)
        convertAndSet(ui->sobaka1, ui->sobaka2, ui->figli_3, ui->figli_4);

    else if (index == 2)
        convertAndSet(ui->goldn1, ui->goldn2, ui->pelmen1, ui->pelmen2);
}




