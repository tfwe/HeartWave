#include "../include/session.h"

/*
 * Session
 *
 */

/* constructors & destructors */

Session::Session(QObject *parent) : QObject(parent) {}

Session::Session(QObject *parent, QWidget *ui) : QObject(parent), ui_session(ui) {}

Session::Session(int i, QVector<float> coheranceData, int sessionLength): id(i), sessionLengthSeconds(sessionLength){
    percentageTimeHigh = 0;
    percentageTimeMedium = 0;
    percentageTimeLow = 0;

    //Setup for timer and number generator
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(timerTrigger()));
    generator = new QRandomGenerator();
    numDataPoints = 0;

    calculatePercentages(coheranceData);
    averageCoherance = calculateAverage(coheranceData);
    achievementScore = calculateAchievementScore(coheranceData);
}

/* slots */

void Session::startSession() {
    numDataPoints = 0;
    timer->start(1000); // milliseconds
}

void Session::endSession() {
    timer->stop();
    /*
     *

    //display session summary
    *
    */
    //SessionSummary newSummary = new SessionSummary(1, QVector<float> coheranceData, numDataPoints);
    //History.addSession(newSummary);
}

void Session::buttonPressed(QString button) {
    if (button == "Return") {
        emit updateScreen("Menu");
    }
}

void Session::timerTrigger(){
    HRVData.append(readNewHRV());
    coheranceData.append(readNewCoherance());
    numDataPoints++;

    //batteryLevel--;
    //update graph
    //update scores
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

void Session::calculatePercentages(QVector<float> data) {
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

    percentageTimeHigh = 100 * (high/data.size());
    percentageTimeMedium = 100 * (medium/data.size());
    percentageTimeLow = 100 * (low/data.size());
}

float Session::calculateAverage(QVector<float> data) {

    float accumulator = 0;

    for(int i = 0; i < data.size(); i++){
        accumulator += data.at(i);
    }

    return accumulator/data.size();
}

float Session::calculateAchievementScore(QVector<float> data) {
    float accumulator = 0;

    for(int i = 0; i < data.size(); i++){
        accumulator += data.at(i);
    }

    return accumulator;
}



/*
 * SessionSummary class
 *
 */

/* constructors & destructors */

SessionSummary::SessionSummary(QObject *parent) : QObject(parent) { }

SessionSummary::SessionSummary(QObject *parent, QString cl, int lct, int mct, int hct, int ac, int sl, int a) :
    QObject(parent)
  , challengeLevel(cl)
  , lowCoherenceTime(lct)
  , medCoherenceTime(mct)
  , highCoherenceTime(hct)
  , averageCoherence(ac)
  , sessionLength(sl)
  , achievement(a)
{

}

/* getters */

QString SessionSummary::getChallengeLevel() { return challengeLevel; }
int SessionSummary::getLowCoherenceTime() { return lowCoherenceTime; }
int SessionSummary::getMedCoherenceTime() { return medCoherenceTime; }
int SessionSummary::getHighCoherenceTime() { return highCoherenceTime; }
int SessionSummary::getAverageCoherence() { return averageCoherence; }
int SessionSummary::getSessionLength() { return sessionLength; }
int SessionSummary::getAchievement() { return achievement; }
