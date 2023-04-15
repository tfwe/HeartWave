#ifndef SESSIONSUMMARY_H
#define SESSIONSUMMARY_H

#include "defs.h"


class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(double, QTime*, double, QVector<double>, QObject*);

    void init();
    void calculatePercentages(QVector<double>);

    // getters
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
    void buttonPressed(QString);

private:
    // attributes
    QDateTime* date;
    double lowCoherenceTime = 0;
    double medCoherenceTime = 0;
    double highCoherenceTime = 0;
    double averageCoherence ;
    QTime* sessionLength;
    double achievement;
    //TODO: get rid of id?
    int id;

    // ui form elements
    QWidget* ui_sessionSummary;
    QLabel* ui_date;
    QLabel* ui_lowPercent;
    QLabel* ui_medPercent;
    QLabel* ui_highPercent;
    QLabel* ui_averageCoherence;
    QLabel* ui_sessionLength;
    QLabel* ui_achievementScore;


    // private methods



};

#endif // SESSIONSUMMARY_H
