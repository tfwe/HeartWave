#include "../include/sessionsummary.h"

/* constructors & destructors */

SessionSummary::SessionSummary(QObject *parent) : QObject(parent) { }

SessionSummary::SessionSummary(double ac, QTime* sl, double a, QVector<double> data) :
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

    for(int i = 0; i < data.size(); i++) {
        if(data.at(i) < 0.6){
            low++;
        } else if (data.at(i) > 2.1) {
            high++;
        } else {
            medium++;
        }
    }

    highCoherenceTime = 100 * (high/data.size());
    medCoherenceTime = 100 * (medium/data.size());
    lowCoherenceTime = 100 * (low/data.size());

    if(high == 0){
        highCoherenceTime = 0;
    }
    if(medium == 0){
        medCoherenceTime = 0;
    }
    if(low == 0){
        lowCoherenceTime = 0;
    }
}

/* getters */

double SessionSummary::getLowCoherenceTime() { return lowCoherenceTime; }
double SessionSummary::getMedCoherenceTime() { return medCoherenceTime; }
double SessionSummary::getHighCoherenceTime() { return highCoherenceTime; }
double SessionSummary::getAverageCoherence() { return averageCoherence; }
QTime* SessionSummary::getSessionLength() { return sessionLength; }
double SessionSummary::getAchievement() { return achievement; }
QDateTime* SessionSummary::getDate() { return date; }
int SessionSummary::getSessionID() { return id;}

// TODO: can we get rid of id?
void SessionSummary::setId(int i) { id = i; }
