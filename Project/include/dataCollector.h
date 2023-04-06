#ifndef DATACOLLECTOR_H
#define DATACOLLECTOR_H

#include <QTimer>
#include <QVector>
#include <QRandomGenerator>

class dataCollector : public QObject{
        Q_OBJECT
    public:
        dataCollector();
        void startTimer();

        QTimer *timer;
        QRandomGenerator* generator;
        int numDataPoints;
        QVector<float> HRVData;

    public slots:
        void getData();
};

#endif // MYTIMER_H
