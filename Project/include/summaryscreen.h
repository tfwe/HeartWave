#ifndef SUMMARYSCREEN_H
#define SUMMARYSCREEN_H

#include "defs.h"

class SummaryScreen : public QWidget
{
    Q_OBJECT
public:
    explicit SummaryScreen(QWidget *parent = nullptr);

    // public methods
    void initialize(QString, QString, QString, QString, QString, QString, QString);
    void buttonPressed(QString);

signals:
    void updateScreen(QString);
    //void deleteSession();

public slots:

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


    // private methods
    void updateSelected(QFrame*);
};

#endif // SUMMARYSCREEN_H
