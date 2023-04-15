#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"
#include "QScrollArea"
#include <string>
#include <iostream>
#include "session.h"
#include "summaryscreen.h"

class History : public QObject
{
    Q_OBJECT
public:
    explicit History(QObject *parent = nullptr);
    History(QObject*, QWidget*, QWidget*);
    History();
    //QVector<int> intsHistory;

signals:
    void updateScreen(QString);
    void sendToSumScreen(SessionSummary*);

public slots:
    void buttonPressed(QString);
    void updateSelected(QFrame*);
    QFrame* getSelected();
    int getIndex(QFrame* frame);
    void initHistory();
    void clearAll();

    void addSession(SessionSummary* sess);
    void deleteSession(SessionSummary* sess);

    void deleteHistory();

    SessionSummary* getSession(int);


private:
    QWidget *uiHistory; // what is uiHistory?
    QScrollArea* scrollHistory;
    QVBoxLayout *layoutHistory;
    QVector<SessionSummary*> sessionHistory;
    QFrame *selectedOption;
    QTimer* time;

    QWidget* ui_sessionSummary; // needed to display data

};

#endif // HISTORY_H
