#include "dataCollector.h"
#include <QDebug>

//Timer constructor
dataCollector::dataCollector(){
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(getData()));
    generator = new QRandomGenerator();
    numDataPoints = 0;
    arraySize = 20;
    HRVData = new float[arraySize]; // why not use vectors?
}

//Timer start
void dataCollector::startTimer(){
    qInfo("Timer started");
    timer->start(1000);
}

//resize data array if needed. Then add new random float to array.
void dataCollector::getData(){
    if(numDataPoints >= arraySize){ // not needed with vectors
        resizeArray();
    }

    HRVData[numDataPoints] = generator->generateDouble();
    qInfo() << HRVData[numDataPoints];
    numDataPoints++;
}

//Doubles array size.
void dataCollector::resizeArray(){ // not needed with vectors
    float* newArray = new float[arraySize*2];

    memcpy( newArray, HRVData, arraySize * sizeof(float) );

    arraySize = arraySize*2;
    delete [] HRVData;
    HRVData = newArray;
}
