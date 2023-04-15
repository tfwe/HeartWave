#ifndef SETTINGS_H
#define SETTINGS_H

#include "defs.h"
#include "../include/history.h"

class Settings : public QObject
{
    Q_OBJECT
public:
    // constructor
    explicit Settings(QObject *parent = nullptr);
    Settings(QObject*, QWidget*);

    // public methods
    void initialize();
    void buttonPressed(QString);
    void updateSelected(QWidget*);

signals:
    void breathTime(int);
    void updateScreen(QString);

    void settingFactoryReset();
    void factoryResetSession(bool);

private:
    QWidget *ui_settings; // settings screen
    QFrame *breathOption; // name + arrows + number)
    QFrame *breathValueOption; // arrows + number
    QLabel *breathTimeValue; // number
    QFrame *factoryDefaultOption; // factory reset option

    QFrame *selected;

    // private methods
    void updateSelected(QFrame*);
};

#endif // SETTINGS_H
