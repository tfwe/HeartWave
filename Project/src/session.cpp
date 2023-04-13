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

    //SessionSummary newSummary = new SessionSummary(1, QVector<float> coheranceData, numDataPoints);
    //History.addSession(newSummary);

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
    coheranceData.append(readNewCoherance());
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

float Session::readNewHRV(){
    return HRVInputData[numDataPoints];
}

float Session::readNewCoherance(){
    return coheranceInputData[numDataPoints];
}



float Session::calculateAverage(QVector<float> data) {

    float accumulator = 0;

    for(int i = 0; i < data.size(); i++){
        accumulator += data.at(i);
    }

    return accumulator/data.size();
}

float Session::calculateAchievementScore() {
    float accumulator = 0;

    for(int i = 0; i < coheranceData.size(); i++){
        accumulator += coheranceData.at(i);
    }

    return accumulator;
}



/*
 * SessionSummary class
 *
 */

/* constructors & destructors */

SessionSummary::SessionSummary(QObject *parent) : QObject(parent) { }

SessionSummary::SessionSummary(int ac, int sl, int a, QVector<float> data) :
    averageCoherence(ac)
  , sessionLength(sl)
  , achievement(a)
{
    //date = date->currentDateTime();
    calculatePercentages(data);
}

void SessionSummary::calculatePercentages(QVector<float> data) {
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
int SessionSummary::getLowCoherenceTime() { return lowCoherenceTime; }
int SessionSummary::getMedCoherenceTime() { return medCoherenceTime; }
int SessionSummary::getHighCoherenceTime() { return highCoherenceTime; }
int SessionSummary::getAverageCoherence() { return averageCoherence; }
int SessionSummary::getSessionLength() { return sessionLength; }
int SessionSummary::getAchievement() { return achievement; }
