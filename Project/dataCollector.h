#ifndef DATACOLLECTOR_H
#define DATACOLLECTOR_H

#include <QTimer>
#include <QRandomGenerator>

class dataCollector : public QObject{
        Q_OBJECT
    public:
        dataCollector();
        void startTimer();
        void resizeArray();

        QTimer *timer;
        QRandomGenerator* generator;
        int numDataPoints;
        int arraySize;
        float* HRVData;

    public slots:
        void getData();
};

#endif // MYTIMER_H
