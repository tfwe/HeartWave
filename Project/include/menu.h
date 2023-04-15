#ifndef MENU_H
#define MENU_H

#include "defs.h"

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
