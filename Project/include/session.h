#ifndef SESSION_H
#define SESSION_H

#include "defs.h"

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);
    Session(int, QVector<float>, int);

signals:

public slots:

    // getters

    // public methods
    void startSession();
    void endSession();
    void arrowPressed(QString);
    int getSessionID() { return id; }

private:
    QTimer *timer;
    QRandomGenerator* generator;
    int numDataPoints;
    QVector<float> HRVData;
    QVector<float> coheranceData;

    //% time in different coherance levels. average coherence, length of session, achievement score.
    int id; // what's id for?
    float percentageTimeHigh;
    float percentageTimeMedium;
    float percentageTimeLow;

    float averageCoherance;
    int sessionLengthSeconds;
    int achievementScore;

    // private methods
    float calculateAverage(QVector<float>);
    void calculatePercentages(QVector<float>);
    float calculateAchievementScore(QVector<float>);
};

class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(QObject*, QString, int, int, int, int, int, int);

    // getters
    QString getChallengeLevel();
    int getLowCoherenceTime();
    int getMedCoherenceTime();
    int getHighCoherenceTime();
    int getAverageCoherence();
    int getSessionLength();
    int getAchievement();

private:
    QString challengeLevel = "";
    int lowCoherenceTime = 0;
    int medCoherenceTime = 0;
    int highCoherenceTime = 0;
    int averageCoherence = 0;
    int sessionLength = 0;
    int achievement = 0;
    //QCustomPlot graph;  // optional?

};

#endif // SESSION_H
