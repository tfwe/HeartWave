#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"
#include "QScrollArea"
#include <string>
#include <iostream>
#include "session.h"

/* Class purpose: displays session history. user can choose a session to display its details
 *
 * Data members:
 *  uiHistory:
 *  scrollHistory:
 *  layoutHistory:
 *  sessionHistory:
 *  selectedOption: the frame that is currently selected (needed for button logic)
 *  time:
 *  ui_sessionSummary:
 *
 * Methods:
 *  void initialize: make sure the "start session" option is selected when displaying the screen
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

    void buttonPressed(QString);


signals:
    void updateScreen(QString);

public slots:
    QFrame* getSelected();
    int getIndex(QFrame* frame);
    void initHistory();
    void clearAll();

    void addSession(SessionSummary* sess);
    void deleteSession(SessionSummary* sess);

    void deleteHistory();

    SessionSummary* getSession(int);


private:
    QWidget* uiHistory;
    QScrollArea* scrollHistory;
    QVBoxLayout* layoutHistory;
    QVector<SessionSummary*> sessionHistory;
    QFrame* selectedOption;
    QTimer* time;

    QWidget* ui_sessionSummary; // needed to display data

    // private methods
    void updateSelected(QFrame*);
};

#endif // HISTORY_H
