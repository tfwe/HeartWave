#include "../include/session.h"
Session::Session(int i, QVector<float> coheranceData, int sessionLength): id(i), sessionLengthSeconds(sessionLength){
    percentageTimeHigh = 0;
    percentageTimeMedium = 0;
    percentageTimeLow = 0;

    getPercentages(coheranceData);
    averageCoherance = getAverage(coheranceData);
    achievementScore = getAchievementScore(coheranceData);
}

Session::Session(QObject *parent) : QObject(parent)
{

}

void Session::getPercentages(QVector<float> data){
    int high = 0;
    int medium = 0;
    int low = 0;

    for(int i = 0; i < data.size(); i++){
        if(data.at(i) < 0.6){
            low++;
        } else if (data.at(i) > 2.1){
            high++;
        } else {
            medium++;
        }
    }

    percentageTimeHigh = 100 * (high/data.size());
    percentageTimeMedium = 100 * (medium/data.size());
    percentageTimeLow = 100 * (low/data.size());
}

float Session::getAverage(QVector<float> data){

    float accumulator = 0;

    for(int i = 0; i < data.size(); i++){
        accumulator += data.at(i);
    }

    return accumulator/data.size();
}

float Session::getAchievementScore(QVector<float> data){
    float accumulator = 0;

    for(int i = 0; i < data.size(); i++){
        accumulator += data.at(i);
    }

    return accumulator;
}

void Session::arrowPressed(QString dir) {
    //
}
