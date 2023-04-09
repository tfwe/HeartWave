#ifndef SETTINGS_H
#define SETTINGS_H

#include "defs.h"

class Settings : public QObject
{
    Q_OBJECT
public:
    // constructor
    explicit Settings(QObject *parent = nullptr);
    Settings(QObject*, QWidget*);

    // public methods
    void initialize();
    void arrowPressed(QString);
    void updateSelected(QWidget*);

private:
    QWidget *ui_settings; // the settings screen
    QFrame *breathOption; // the label and spinbox
    QFrame *breathValueOption; // just the spinbox
    QFrame *coherenceOption; // the lable and three difficulty settings
    QFrame *easyOption;
    QFrame *medOption;
    QFrame *hardOption;
    QFrame *factoryDefaultOption;

    QFrame *selected;

    // private methods
    void updateSelected(QFrame*);
    void resetToFactoryDefault();
};

#endif // SETTINGS_H
