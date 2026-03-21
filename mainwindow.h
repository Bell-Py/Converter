#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Converter.h"
#include <QLineEdit>
#include <QComboBox>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;

    Converter::Mode currentMode();
    void convertAndSet(QLineEdit*, QLineEdit*, QComboBox*, QComboBox*);
    void onUnitsChanged();
};

#endif // MAINWINDOW_H
