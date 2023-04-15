#ifndef SESSIONSUMMARY_H
#define SESSIONSUMMARY_H

#include "defs.h"


class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(double, QTime*, double, QVector<double>);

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
    int getSessionID(); // delete?
    void setId(int); // delete?

signals:

public slots:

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

    // private methods
    void updateSelected(QFrame*);

};

#endif // SESSIONSUMMARY_H
