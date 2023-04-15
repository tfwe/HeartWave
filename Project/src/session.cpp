#include "../include/session.h"

/*
 * Session
 *
 */

/* constructors & destructors */

Session::Session(QObject *parent) : QObject(parent) {}

Session::Session(QObject *parent, QWidget *ui) : QObject(parent), ui_session(ui) {

    // Setup for timer
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(timerTrigger()));
    numDataPoints = 0;
    runTime = new QTime(0,0);

    // setup for graph
    // should have a graph variable, instead of finding multiple times
    graph = ui_session->findChild<QCustomPlot*>("graph");
    graph->addGraph();
    graph->xAxis->setRange(0,1);
    graph->yAxis->setRange(55,115);

    // heart rate icon
    heartRateIcon = ui_session->findChild<QLabel*>("heart");

    // breath pacer slider
    breathPacer = ui_session->findChild<QSlider*>("breathPacer");
    breathPacer->setEnabled(false);
}


/* slots */

void Session::startSession() {
    breathPacer->setMaximum(breathLength/2);
    breathPacer->setMinimum(0);
    qInfo("-----------Timer starting");
    timer->start(1000); // milliseconds

    emit updateCoherence("Low");
}

//Stop timer, add summary to history
void Session::endSession() {
    timer->stop();
    emit updateCoherence("Off");

    SessionSummary* newSummary = new SessionSummary(calculateAverage(), runTime, calculateAchievementScore(), coherenceData, ui_session->parent());

    qInfo() << newSummary->getDate()->toString();
    emit addSummaryToHistory(newSummary);

    //display session summary here

    numDataPoints = 0;
    runTime = new QTime(0,0);
    HRVData.clear();
    coherenceData.clear();
    graphXAxis.clear();
    ui_session->findChild<QLabel*>("coherenceValue")->setText("0.0");
    ui_session->findChild<QLabel*>("lengthValue")->setText("00.00");
    ui_session->findChild<QLabel*>("achievementValue")->setText("0.0");
    graph->graph(0)->setData(graphXAxis, HRVData);
    graph->xAxis->setRange(0,numDataPoints);
    graph->replot();
    breathPacer->setSliderPosition(0);

}

void Session::buttonPressed(QString button) {
    if (button == "Return") {
        emit updateScreen("Menu");

        timer->stop();
    }
    else if(button == "Circle"){
        if(!timer->isActive()){
            startSession();
        }
        else{
            endSession();
        }
    }
    else if (button == "Toggle Heart") {
        // heart rate sensor connected/disconnected
        if (heartRateDetected) {
            heartRateDetected = false;
            heartRateIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/no-heart")));

            timer->stop();
        }
        else { // no heartRateDetected
            heartRateDetected = true;
            heartRateIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));

            timer->start(1000);
        }
    }
}

//Updates screen and data every second.
void Session::timerTrigger(){

    // should create a breathPacer variable and set the max/min in the constructor instead

    breathPacer->setSliderPosition(breathCounter);
    if (breathCounter == breathLength/2 || breathCounter == 0) {
        breathDirection *= -1;  // change direction
    }
    breathCounter += breathDirection;

    HRVData.append(readNewHRV());
    if(numDataPoints % 5 == 0 && numDataPoints > 0) {
        //Want to use your own coherence data?
        //coherenceData.append(readNewCoherence());
        //ui_session->findChild<QLabel*>("coherenceValue")->setText(QString::number(readNewCoherence()));

        //Calculating coherence data
        coherenceData.append(calculateNewCoherence());
        ui_session->findChild<QLabel*>("coherenceValue")->setText(QString::number(coherenceData.last()));

        if(coherenceData.last() < 0.6){
            emit updateCoherence("Low");
        } else if(coherenceData.last() > 2.1){
            emit updateCoherence("High");
        } else{
            emit updateCoherence("Med");
        }


    } //Coherence is updated

    graphXAxis.append(numDataPoints);

    ui_session->findChild<QLabel*>("lengthValue")->setText(runTime->toString("mm:ss"));
    ui_session->findChild<QLabel*>("achievementValue")->setText(QString::number(calculateAchievementScore()));

    // have graph variable
    graph->graph(0)->setData(graphXAxis, HRVData);
    graph->xAxis->setRange(0,numDataPoints);
    graph->replot();

    numDataPoints++;
    *runTime = runTime->addSecs(1);

    //batteryLevel--;

}

// this will update when breath length is changed in settings screen
void Session::updateBreathLength(int value) {
    breathLength = value;

    // TODO: change slider accordingly
}


/* private methods */

double Session::readNewHRV(){
    return HRVInputData[numDataPoints];
}

double Session::readNewCoherence(){
    return coherenceInputData[numDataPoints];
}

double Session::calculateNewCoherence(){
    double minHRV = 1000;
    double maxHRV = 0;

    for(int i = 0; i < 5; i++){
        if(minHRV > HRVData.at(numDataPoints-i)){
            minHRV = HRVData.at(numDataPoints-i);
        }
        if(maxHRV < HRVData.at(numDataPoints-i)){
            maxHRV = HRVData.at(numDataPoints-i);
        }
    }

    return maxHRV/(maxHRV-minHRV)-2;
}

double Session::calculateAverage() {

    double accumulator = 0;

    for(int i = 0; i < coherenceData.size(); i++){
        accumulator += coherenceData.at(i);
    }

    return accumulator/coherenceData.size();
}

double Session::calculateAchievementScore() {
    double accumulator = 0;

    for(int i = 0; i < coherenceData.size(); i++){
        accumulator += coherenceData.at(i);
    }

    return accumulator;
}
