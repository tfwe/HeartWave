#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QGraphicsView>
#include <QGroupBox>

#include "menu.h"
#include "session.h"
#include "include/settings.h"
#include "history.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();


public slots:
    // received from ui
    void buttonPressed(QString);

    // received from back-end
    void updateCoherence(QString);
    void changePowerStatus();
    void updateScreen(QString);

    void factoryReset();

signals:
    void loseSession(bool);

private:
    Ui::MainWindow *ui;
    QGraphicsScene redScene;
    QGraphicsScene blueScene;
    QGraphicsScene greenScene;

    Menu* menu;
    Session* session;
    SessionSummary* sessionSummary;
    History* history;
    Settings* settings;

    bool on = false; // is the device on or off

    // private methods
    void coherenceLight(QString);




};
#endif // MAINWINDOW_H
