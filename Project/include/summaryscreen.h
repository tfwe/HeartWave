#ifndef SUMMARYSCREEN_H
#define SUMMARYSCREEN_H

#include "defs.h"
#include "sessionsummary.h"

class SummaryScreen : public QWidget
{
    Q_OBJECT
public:
    explicit SummaryScreen(QWidget *parent = nullptr);

    // public methods
    //void initialize(QString, QString, QString, QString, QString, QString, QString);
    void buttonPressed(QString);

signals:
    void updateScreen(QString);
    void deleteSessionSum(SessionSummary*);

public slots:
    void initialize(SessionSummary*);

private:
    // attributes
    QWidget* summaryScreen;
    QLabel* date;
    QLabel* lowPercent;
    QLabel* medPercent;
    QLabel* highPercent;
    QLabel* averageCoherence;
    QLabel* sessionLength;
    QLabel* achievementScore;

    QFrame* returnToHistoryOption;
    QFrame* deleteSessionOption;
    QFrame* selected;

    SessionSummary* currentSum;


    // private methods
    void updateSelected(QFrame*);
};

#endif // SUMMARYSCREEN_H
