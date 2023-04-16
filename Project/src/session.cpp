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
    runTime = new QTime(0,0,1);

    // setup for graph
    // should have a graph variable, instead of finding multiple times
    graph = ui_session->findChild<QCustomPlot*>("graph");
    graph->addGraph();
    graph->xAxis->setRange(0,1);
    graph->yAxis->setRange(55,115);

    // heart rate and battery icons
    heartRateIcon = ui_session->findChild<QLabel*>("heart");
    batteryIcon = ui_session->findChild<QLabel*>("battery");

    // breath pacer slider
    breathPacer = ui_session->findChild<QSlider*>("breathPacer");
    breathPacer->setEnabled(false);

    //session stats
    sessionLength = ui_session->findChild<QLabel*>("lengthValue");
    sessionAchievement = ui_session->findChild<QLabel*>("achievementValue");
    currentCoherence = ui_session->findChild<QLabel*>("coherenceValue");
}


/* slots */

void Session::startSession() {
    if(heartRateDetected){
        breathPacer->setMaximum(breathLength/2);
        breathPacer->setMinimum(0);
        timer->start(1000); // milliseconds

        emit updateCoherence("Low");
    }
}

//Stop timer, add summary to history
void Session::endSession() {
    timer->stop();
    emit updateCoherence("Off");

    SessionSummary* newSummary = new SessionSummary(calculateAverage(), runTime, calculateAchievementScore(), coherenceData);

    qInfo() << newSummary->getDate()->toString();
    emit addSummaryToHistory(newSummary);

    resetSession(false);
}

//reset session page for next session run
void Session::resetSession(bool isOff){
    if(isOff){
        timer->stop();
    }

    //reset data
    numDataPoints = 0;
    runTime = new QTime(0,0,1);
    HRVData.clear();
    coherenceData.clear();
    graphXAxis.clear();

    //reset ui
    currentCoherence->setText("0.0");
    sessionLength->setText("00.00");
    sessionAchievement->setText("0.0");

    //reset graph
    graph->graph(0)->setData(graphXAxis, HRVData);
    graph->xAxis->setRange(0,numDataPoints);
    graph->replot();

    //reset breath pacer
    breathCounter = 1;
    breathDirection = 1;
    breathPacer->setSliderPosition(0);
}

void Session::buttonPressed(QString button) {
    if (button == "Return" || button == "Menu") {
        emit updateScreen("Menu");

        timer->stop();
    }
    else if(button == "Circle"){
        endSession();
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
    else if(button == "Battery"){
        batteryLevel = 120;
        batteryIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-full")));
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

    //HRV and coherence data are collected/calcualted
    HRVData.append(readNewHRV());
    if(numDataPoints % 5 == 0 && numDataPoints > 0) { updateCurrentCoherence(); } //Coherence is updated

    //UI is updated with session stats
    sessionLength->setText(runTime->toString("mm:ss"));
    sessionAchievement->setText(QString{ "%1" }.arg(calculateAchievementScore(), 4, '0', 2));

    //Update graph
    graphXAxis.append(numDataPoints);
    graph->graph(0)->setData(graphXAxis, HRVData);
    graph->xAxis->setRange(0,numDataPoints);
    graph->replot();


    numDataPoints++;
    *runTime = runTime->addSecs(1);

    //battery is drained
    batteryLevel--;
    if(batteryLevel == 60){
        batteryIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-half")));
    } else if(batteryLevel == 24){
        batteryIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-empty")));
    } else if(batteryLevel <= 0){
        emit batteryDead();
    }
}

// this will update when breath length is changed in settings screen
void Session::updateBreathLength(int value) {
    breathLength = value;

    // TODO: change slider accordingly
}

int Session::getBatteryLevel() { return batteryLevel; }


/* private methods */
void Session::updateCurrentCoherence(){
    //Want to use your own coherence data?
    //coherenceData.append(readNewCoherence());
    //ui_session->findChild<QLabel*>("coherenceValue")->setText(QString::number(readNewCoherence()));

    //Calculating coherence data
    coherenceData.append(calculateNewCoherence());
    currentCoherence->setText(QString{ "%1" }.arg(coherenceData.last(), 4, '0', 2));

    if(coherenceData.last() < 0.6){
        emit updateCoherence("Low");
    } else if(coherenceData.last() > 2.1){
        emit updateCoherence("High");
    } else{
        emit updateCoherence("Med");
    }
}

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
    if(accumulator == 0){ return 0; }
    return accumulator/coherenceData.size();
}

double Session::calculateAchievementScore() {
    double accumulator = 0;

    for(int i = 0; i < coherenceData.size(); i++){
        accumulator += coherenceData.at(i);
    }

    return accumulator;
}
