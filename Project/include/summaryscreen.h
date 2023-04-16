#ifndef SUMMARYSCREEN_H
#define SUMMARYSCREEN_H

#include "defs.h"
#include "sessionsummary.h"

/* Class purpose: displays session summary information to the screen
 *
 * Data members:
 *  summaryScreen: the ui summary screen object
 *  date: the session date
 *  lowPercent: the label that will display the percentage of time spent in low coherence during the session
 *  medPercent: the label that will display the percentage of time spent in medium coherence during the session
 *  highPercent: the label that will display the percentage of time spent in high coherence during the session
 *  averageCoherence: the label that will display the average coherence of the session
 *  sessionLength: the label that will display the length of the session
 *  achievementScore: the label that will display the achievement score for the session
 *  returnToHistoryOption: the selectable frame that corresponds to returning to the history screen
 *  deleteSessionOption: the selectable frame that corresponds to deleting the session summary currently being displayed
 *  selected: the frame that is currently selected (needed for button logic)
 *
 * Methods:
 *  STILL WORKING ON IT
 */

class SummaryScreen : public QObject
{
    Q_OBJECT
public:
    explicit SummaryScreen(QObject *parent = nullptr);
    SummaryScreen(QObject*, QWidget*);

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
