#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"
#include <string>
#include <iostream>
#include "session.h"

class History : public QObject
{
    Q_OBJECT
public:
    explicit History(QObject *parent = nullptr);
    History(QObject*, QWidget*);
    History();
    QVector<int> intsHistory;

signals:
    void updateScreen(QString);

public slots:
    void buttonPressed(QString);
    void updateSelected(QFrame*);
    QFrame* getSelected();
    int getIndex(QFrame* frame);
    void initHistory();
    void clearAll();

    //Make sessionsummary
    void addSession(Session* sess);
    void deleteSession(Session* sess);

    void deleteHistory();

    Session* getSession(int);


private:
    QWidget *ui_history;
    QVBoxLayout *layoutHistory;
    QVector<Session*> sessionHistory;
    QFrame *selectedOption;
    QTimer* time;


};

#endif // HISTORY_H
