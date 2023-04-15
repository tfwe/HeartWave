#ifndef MENU_H
#define MENU_H

#include "defs.h"

/* Class purpose: displays menu options (start session, history, settings)
 *
 * Data members:
 *  ui_menu: the ui menu screen object
 *  session: the "start session" option frame
 *  history: the history option frame
 *  settings: the settings option frame
 *  selected: the frame that is currently selected (needed for button logic)
 *
 * Methods:
 *  void initialize: make sure the "start session" option is selected when displaying the screen
 *  buttonPressed: button logic
 *  updateSelected: draw a box around the option currently being selected
 *
 */

class Menu : public QObject
{
    Q_OBJECT

public:
    explicit Menu(QObject *parent = nullptr);
    Menu(QObject*, QWidget*);
    ~Menu();

    //History sessionHistory;

    // public methods
    void initialize();
    void buttonPressed(QString);

signals:
    void updateScreen(QString);
    void sessionStart();

private:
    QWidget *ui_menu;
    QFrame *session;
    QFrame *history;
    QFrame *settings;

    QFrame *selected;

    // private methods
    void updateSelected(QFrame*);
    //void getData();
};

#endif // MENU_H
