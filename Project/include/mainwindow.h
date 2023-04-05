#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <QGroupBox>
#include <QDebug>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    /** SLOTS **/
    void changePowerStatus();

private:
    Ui::MainWindow *ui;
    QGraphicsScene redScene;
    QGraphicsScene blueScene;
    QGraphicsScene greenScene;

    bool on = false; // is the device on or off
    QWidget* currentScreen;



};
#endif // MAINWINDOW_H
