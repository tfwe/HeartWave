#ifndef SESSION_H
#define SESSION_H

#include "defs.h"

class Session : public QObject
{
    Q_OBJECT
public:
    Session(int, QVector<float>, int);
    explicit Session(QObject *parent = nullptr);

    float getAverage(QVector<float>);
    void getPercentages(QVector<float>);
    float getAchievementScore(QVector<float>);

    //% time in different coherance levels. average coerance, length of session, achievement score.
    int id;
    float percentageTimeHigh;
    float percentageTimeMedium;
    float percentageTimeLow;

    float averageCoherance;
    int sessionLengthSeconds;
    int achievementScore;

public slots:
    void arrowPressed(QString);
};

#endif // SESSION_H
