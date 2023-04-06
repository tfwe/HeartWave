#include "../include/dataCollector.h"
#include <QDebug>

//Timer constructor
dataCollector::dataCollector(){
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(getData()));
    generator = new QRandomGenerator();
    numDataPoints = 0;
}

//Timer start
void dataCollector::startTimer(){
    qInfo("Timer started");
    timer->start(1000);
}

//Add new random float to array.
void dataCollector::getData(){
    HRVData.append(50 + 50*generator->generateDouble());
    qInfo() << HRVData[numDataPoints];
    numDataPoints++;
}
