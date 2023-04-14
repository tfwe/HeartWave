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

    // setup for graph
    // should have a graph variable, instead of finding multiple times
    ui_session->findChild<QCustomPlot*>("graph")->addGraph();
    ui_session->findChild<QCustomPlot*>("graph")->xAxis->setRange(0,1);
    ui_session->findChild<QCustomPlot*>("graph")->yAxis->setRange(55,115);

    // heart rate icon
    heartRateIcon = ui_session->findChild<QLabel*>("heart");


}


/* slots */

void Session::startSession() {
    numDataPoints = 0;
    HRVData.clear();
    coherenceData.clear();
    graphXAxis.clear();
    qInfo("-----------Timer starting");
    timer->start(1000); // milliseconds

    emit updateCoherence("Low");
}

//Stop timer, add summary to history
void Session::endSession() {
    timer->stop();
    emit updateCoherence("Off");

    SessionSummary* newSummary = new SessionSummary(calculateAverage(), numDataPoints, calculateAchievementScore(), coherenceData);

    qInfo() << newSummary->getDate()->toString();
    emit addSummaryToHistory(newSummary);

    //display session summary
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

            // TODO: what happens when the sensor disconnects
        }
        else { // no heartRateDetected
            heartRateDetected = true;
            heartRateIcon->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));

            // TODO: what happens when the sensor reconnects
        }
    }
}

//Updates screen and data every second.
void Session::timerTrigger(){
    //qInfo() << "Reading new HRV: " << readNewHRV();

    // should create a breathPacer variable and set the max/min in the constructor instead
    ui_session->findChild<QSlider*>("breathPacer")->setMaximum(breathLength/2);
    ui_session->findChild<QSlider*>("breathPacer")->setMinimum(0);
    ui_session->findChild<QSlider*>("breathPacer")->setSliderPosition(breathCounter);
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

    } //Coherence is updated

    graphXAxis.append(numDataPoints);

    //ui_session->findChild<QLabel*>("lengthValue")->setText(QString::number(calculateAchievementScore()));
    ui_session->findChild<QLabel*>("achievementValue")->setText(QString::number(calculateAchievementScore()));

    // have graph variable
    ui_session->findChild<QCustomPlot*>("graph")->graph(0)->setData(graphXAxis, HRVData);
    ui_session->findChild<QCustomPlot*>("graph")->xAxis->setRange(0,numDataPoints);
    ui_session->findChild<QCustomPlot*>("graph")->replot();


    numDataPoints++;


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



/*
 * SessionSummary class
 *
 */

/* constructors & destructors */

SessionSummary::SessionSummary(QObject *parent) : QObject(parent) { }

SessionSummary::SessionSummary(double ac, int sl, double a, QVector<double> data) :
    averageCoherence(ac)
  , sessionLength(sl)
  , achievement(a)
{
    date = new QDateTime(QDateTime::currentDateTime());
    calculatePercentages(data);
}

void SessionSummary::calculatePercentages(QVector<double> data) {
    double high = 0;
    double medium = 0;
    double low = 0;

    for(int i = 0; i < data.size(); i++){
        if(data.at(i) < 0.6){
            low++;
        } else if (data.at(i) > 2.1){
            high++;
        } else {
            medium++;
        }
    }

    highCoherenceTime = 100 * (high/data.size());
    medCoherenceTime = 100 * (medium/data.size());
    lowCoherenceTime = 100 * (low/data.size());
}

/* getters */

QString SessionSummary::getChallengeLevel() { return challengeLevel; }
double SessionSummary::getLowCoherenceTime() { return lowCoherenceTime; }
double SessionSummary::getMedCoherenceTime() { return medCoherenceTime; }
double SessionSummary::getHighCoherenceTime() { return highCoherenceTime; }
double SessionSummary::getAverageCoherence() { return averageCoherence; }
int SessionSummary::getSessionLength() { return sessionLength; }
double SessionSummary::getAchievement() { return achievement; }
QDateTime* SessionSummary::getDate() { return date; }
int SessionSummary::getSessionID() { return id;}



void SessionSummary::setId(int i) { id = i; }
