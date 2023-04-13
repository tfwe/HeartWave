#ifndef SESSION_H
#define SESSION_H

#include "defs.h"

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);
    Session(QObject*, QWidget*); // this is the one currently being used in mainwindow constructor

signals:
    void updateScreen(QString);
    void updateCoherence(QString); // to change the lights on the device

public slots:
    void startSession();
    void endSession();
    int getSessionID() { return id; }
    void buttonPressed(QString);
    void timerTrigger();
    void updateBreathLength(int);

private:
    QWidget *ui_session;
    int breathLength = 10;

    QTimer *timer;
    int numDataPoints;
    QVector<double> HRVData;
    QVector<double> coheranceData;

    double HRVInputData [40] = {50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0}; //Data to be read and added to HRVData during session.
    double coheranceInputData [40] = {1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, }; //Data to be read and added to coheranceData during session.

    //% time in different coherance levels. average coherence, length of session, achievement score.
    int id; // what's id for?
    float percentageTimeHigh;
    float percentageTimeMedium;
    float percentageTimeLow;

    float averageCoherance;
    int sessionLengthSeconds;
    int achievementScore;

    // private methods
    float readNewHRV();
    float readNewCoherance();
    float calculateAverage(QVector<float>);
    void calculatePercentages(QVector<float>);
    float calculateAchievementScore();
};

class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(int, int, int, QVector<float>);

    void calculatePercentages(QVector<float>);

    // getters
    QString getChallengeLevel();
    int getLowCoherenceTime();
    int getMedCoherenceTime();
    int getHighCoherenceTime();
    int getAverageCoherence();
    int getSessionLength();
    int getAchievement();

private:
    QDateTime* date;
    QString challengeLevel = "";
    float lowCoherenceTime = 0;
    float medCoherenceTime = 0;
    float highCoherenceTime = 0;
    int averageCoherence = 0;
    int sessionLength = 0;
    int achievement = 0;
    //QCustomPlot graph;  // optional?

};

#endif // SESSION_H
