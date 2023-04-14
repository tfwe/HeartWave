#ifndef SESSION_H
#define SESSION_H

#include "defs.h"
#include "qcustomplot.h"

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);
    Session(QObject*, QWidget*); // this is the one currently being used in mainwindow constructor

signals:
    void updateScreen(QString);
    void updateCoherence(QString); // to change the lights on the device (valid strings are "Low", "Med", "High", "Off")
    void addSummaryToHistory(SessionSummary*);

public slots:
    void startSession();
    void endSession();
    int getSessionID() { return id; }
    void buttonPressed(QString);
    void timerTrigger();
    void updateBreathLength(int);

private:
    QWidget *ui_session;
    QLabel *heartRateIcon;
    bool heartRateDetected = true;

    int breathLength = 10;
    int breathCounter = 1;
    int breathDirection = 1; //either 1 or -1 to add every time to breathCounter value (slider)

    QTimer *timer;
    int numDataPoints;
    QVector<double> HRVData;
    QVector<double> coherenceData;

    double HRVInputData [40] =
    {50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0,
     50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0, 50.0, 60.0, 60.0, 50.0, 70.0}; //Data to be read and added to HRVData during session.
    double coherenceInputData [40] =
    {1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0,
     1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, }; //Data to be read and added to coheranceData during session.
    QVector<double> graphXAxis;

    //% time in different coherance levels. average coherence, length of session, achievement score.
    int id; // what's id for?
    double percentageTimeHigh;
    double percentageTimeMedium;
    double percentageTimeLow;

    double averageCoherence;
    int sessionLengthSeconds;
    int achievementScore;

    // private methods
    double readNewHRV();
    double readNewCoherence();
    double calculateAverage();
    void calculatePercentages(QVector<double>);
    double calculateAchievementScore();
};

/* SessionSummary */

class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(double, int, double, QVector<double>);

    void calculatePercentages(QVector<double>);

    // getters
    QString getChallengeLevel();
    double getLowCoherenceTime();
    double getMedCoherenceTime();
    double getHighCoherenceTime();
    double getAverageCoherence();
    int getSessionLength();
    double getAchievement();
    QDateTime* getDate();
    int getSessionID();
    void setId(int);

private:
    QDateTime* date;
    QString challengeLevel = "";
    double lowCoherenceTime = 0;
    double medCoherenceTime = 0;
    double highCoherenceTime = 0;
    double averageCoherence = 0;
    int sessionLength = 0;
    double achievement = 0;
    int id;

    //QCustomPlot graph;  // optional?

};

#endif // SESSION_H
