#include "../include/session.h"

/*
 * Session
 *
 */

/* constructors & destructors */

Session::Session(QObject *parent) : QObject(parent) {}

Session::Session(QObject *parent, QWidget *ui) : QObject(parent), ui_session(ui) {
    //Setup for timer
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(timerTrigger()));
    numDataPoints = 0;
}


/* slots */

void Session::startSession() {
    numDataPoints = 0;
    qInfo("-----------Timer starting");
    timer->start(1000); // milliseconds
}

//Stop timer, add summary to history
void Session::endSession() {
    timer->stop();

    SessionSummary* newSummary = new SessionSummary(calculateAverage(), numDataPoints, calculateAchievementScore(), coherenceData);
    History.addSession(newSummary);

    //display session summary
}

void Session::buttonPressed(QString button) {
    if (button == "Return") {
        emit updateScreen("Menu");
    }
    else if(button == "Circle"){
        if(!timer->isActive()){
            startSession();
        }
        else{
            endSession();
        }
    }
}

//Updates screen and data every second.
void Session::timerTrigger(){
    qInfo("-----------Timer trigger");
    HRVData.append(readNewHRV());
    coherenceData.append(readNewCoherence());
    numDataPoints++;




    //batteryLevel--;
    //customPlot.replot();
    //score = calculateAchievementScore();
    //time =
}

// this will update every time breath length is changed in settings screen
void Session::updateBreathLength(int value) {
    breathLength = value;
}


/* private methods */

double Session::readNewHRV(){
    return HRVInputData[numDataPoints];
}

double Session::readNewCoherence(){
    return coherenceInputData[numDataPoints];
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
    //date = date->currentDateTime();
    calculatePercentages(data);
}

void SessionSummary::calculatePercentages(QVector<double> data) {
    int high = 0;
    int medium = 0;
    int low = 0;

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
