#ifndef MENU_H
#define MENU_H

#include <QTimer>
#include <QVector>
#include <QRandomGenerator>

#include "defs.h"
#include "optionlabel.h"

class Menu : public QObject
{
    Q_OBJECT

public:
    explicit Menu(QObject *parent = nullptr);
    Menu(QObject*, QWidget*);
    ~Menu();

    void startSession();
    void endSession();

    QTimer *timer;
    QRandomGenerator* generator;
    int numDataPoints;
    QVector<float> HRVData;
    QVector<float> coheranceData;

    //History sessionHistory;

    void initialize();

signals:
    void updateScreen(QString);

public slots:
    void arrowPressed(QString);
    void circlePressed();


private:
    QWidget *ui_menu;
    OptionLabel *session;
    OptionLabel *history;
    OptionLabel *settings;

    OptionLabel *selected;

    // private methods
    void updateSelected(OptionLabel*);
    void getData();
};

#endif // MENU_H
