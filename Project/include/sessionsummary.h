#ifndef SESSIONSUMMARY_H
#define SESSIONSUMMARY_H

#include "defs.h"


class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(double, QTime*, double, QVector<double>);

    void calculatePercentages(QVector<double>);

    // getters
    QString getChallengeLevel();
    double getLowCoherenceTime();
    double getMedCoherenceTime();
    double getHighCoherenceTime();
    double getAverageCoherence();
    QTime* getSessionLength();
    double getAchievement();
    QDateTime* getDate();
    int getSessionID();
    void setId(int);

signals:
    void updateScreen(QString);

public slots:
    //void buttonPressed(QString);

private:
    QDateTime* date;
    QString challengeLevel = "";
    double lowCoherenceTime = 0;
    double medCoherenceTime = 0;
    double highCoherenceTime = 0;
    double averageCoherence = 0;
    QTime* sessionLength = 0;
    double achievement = 0;
    int id;


};

#endif // SESSIONSUMMARY_H
