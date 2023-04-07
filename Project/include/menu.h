#ifndef MENU_H
#define MENU_H

#include "defs.h"
#include <QTimer>
#include <QVector>
#include <QRandomGenerator>

class Menu : public QObject
{
    Q_OBJECT

public:
    explicit Menu(QObject *parent = nullptr);
    ~Menu();
    void startSession();
    void endSession();

    QTimer *timer;
    QRandomGenerator* generator;
    int numDataPoints;
    QVector<float> HRVData;
    QVector<float> coheranceData;

    //History sessionHistory;

public slots:
    void arrowPressed(QString);
    void getData();

};

#endif // MENU_H
