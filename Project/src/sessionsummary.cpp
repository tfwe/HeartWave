#include "../include/sessionsummary.h"

/* constructors & destructors */

SessionSummary::SessionSummary(QObject *parent) : QObject(parent) { }

SessionSummary::SessionSummary(double ac, QTime* sl, double a, QVector<double> data, QObject* parent) :
    averageCoherence(ac)
  , sessionLength(sl)
  , achievement(a)
  , QObject(parent)
{
    date = new QDateTime(QDateTime::currentDateTime());
    calculatePercentages(data);

    // get ui elements
    ui_sessionSummary = parent->findChild<QWidget*>("sessionSummary");
    ui_date = ui_sessionSummary->findChild<QLabel*>("dateValue");
    ui_lowPercent = ui_sessionSummary->findChild<QLabel*>("lowPercent");
    ui_medPercent = ui_sessionSummary->findChild<QLabel*>("medPercent");
    ui_highPercent = ui_sessionSummary->findChild<QLabel*>("highPercent");
    ui_averageCoherence = ui_sessionSummary->findChild<QLabel*>("averageCoherenceValue");
    ui_sessionLength = ui_sessionSummary->findChild<QLabel*>("sessionLengthValue");
    ui_achievementScore = ui_sessionSummary->findChild<QLabel*>("achievementScoreValue");
}

void SessionSummary::init() {
    ui_date->setText("Today"); // TODO: set date correctly
    ui_lowPercent->setText(QString::number(lowCoherenceTime) + "%");
    ui_medPercent->setText(QString::number(medCoherenceTime) + "%");
    ui_highPercent->setText(QString::number(highCoherenceTime) + "%");
    ui_averageCoherence->setText(QString::number(averageCoherence) + "%");
    ui_sessionLength->setText("10 seconds"); // TODO: set length correctly
    ui_achievementScore->setText(QString::number(achievement));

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

double SessionSummary::getLowCoherenceTime() { return lowCoherenceTime; }
double SessionSummary::getMedCoherenceTime() { return medCoherenceTime; }
double SessionSummary::getHighCoherenceTime() { return highCoherenceTime; }
double SessionSummary::getAverageCoherence() { return averageCoherence; }
QTime* SessionSummary::getSessionLength() { return sessionLength; }
double SessionSummary::getAchievement() { return achievement; }
QDateTime* SessionSummary::getDate() { return date; }
int SessionSummary::getSessionID() { return id;}

/* slots */

void SessionSummary::buttonPressed(QString button) {
    // TODO: selected buttons
    if (button == "Circle") {
        // which element on screen is selected
    }
    else if (button == "Up") {
        //
    }
    else if (button == "Down") {
        //
    }
    else if (button == "Left") {
        //
    }
    else if (button == "Right") {
        //
    }
    else if (button == "Return") {
        emit updateScreen("History");
    }
    else if (button == "Menu") {
        emit updateScreen("Menu");
    }
}

// TODO: can we get rid of id?
void SessionSummary::setId(int i) { id = i; }
