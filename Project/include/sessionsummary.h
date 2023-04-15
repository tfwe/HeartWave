#ifndef SESSIONSUMMARY_H
#define SESSIONSUMMARY_H

#include "defs.h"

/* Class purpose: data object, stores session summary data
 *
 * Data members:
 *  date: the date and time the session occured
 *  lowCoherenceTime: the amount of time spent in low coherence during the session
 *  medCoherenceTime: the amount of time spent in medium coherence during the session
 *  highCoherenceTime: the amount of time spent in high coherence during the session
 *  averageCoherence: the average coherence of the session
 *  sessionLength: the length of the session
 *  achievement: the achievement score of the session
 *
 * Methods:
 *  getters for all the data members
 *
 */

class SessionSummary : public QObject
{
    Q_OBJECT
public:
    explicit SessionSummary(QObject *parent = nullptr);
    SessionSummary(double, QTime*, double, QVector<double>);

    // public methods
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

};

#endif // SESSIONSUMMARY_H
