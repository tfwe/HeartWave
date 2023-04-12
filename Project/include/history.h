#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"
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
    void initHistory();
    void clearAll();


    void addSession(Session* sess);
    void deleteSession(Session* sess);

    Session* getSession(int);


private:
    QWidget *ui_history;
    QVBoxLayout *layoutHistory;
    QVector<Session*> sessionHistory;
    QFrame *selected;
    QTimer* time;


};

#endif // HISTORY_H
