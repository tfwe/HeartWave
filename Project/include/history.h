#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"
#include "QScrollArea"
#include <string>
#include <iostream>
#include "session.h"
#include "summaryscreen.h"

/* Class purpose: displays session history. user can choose a session to display its details
 *
 * Data members:
 *  uiHistory: child ui for displaying sessions
 *  scrollHistory: parent ui for enabling scroll
 *  layoutHistory: formatting ui
 *  sessionHistory: vector for storing all sessions
 *  selectedOption: the frame that is currently selected (needed for button logic)
 *  ui_sessionSummary: ui for displaying session data
 *
 * Methods:
 *  buttonPressed: button logic
 *  updateSelected: draw a box around the option currently being selected
 *
 */

class History : public QObject
{
    Q_OBJECT
public:
    explicit History(QObject *parent = nullptr);
    History(QObject*, QWidget*, QWidget*);
    History();

    // public methods
    void buttonPressed(QString);

    // getters
    QFrame* getSelected();
    int getIndex(QFrame* frame);

signals:
    void updateScreen(QString);
    void sendToSumScreen(SessionSummary*);

public slots:
    void initHistory();
    void clearAll();
    void addSession(SessionSummary* sess);
    void deleteSession(SessionSummary* sess);
    void deleteHistory();

private:
    QWidget* uiHistory;
    QScrollArea* scrollHistory;
    QVBoxLayout* layoutHistory;
    QVector<SessionSummary*> sessionHistory;
    QFrame* selectedOption;
    QWidget* ui_sessionSummary; // needed to display data

    // private methods
    void updateSelected(QFrame*);
};

#endif // HISTORY_H
