#ifndef MENU_H
#define MENU_H

#include "defs.h"
#include "optionlabel.h"

class Menu : public QObject
{
    Q_OBJECT

public:
    explicit Menu(QObject *parent = nullptr);
    Menu(QObject*, QWidget*);

    ~Menu();

    void initialize();

signals:
    void updateScreen(QString);

public slots:
    void arrowPressed(QString);
    void circlePressed();


private:
    QWidget *ui_menu;
    OptionLabel *session;
    OptionLabel *history;
    OptionLabel *settings;

    OptionLabel *selected;

    // private methods
    void updateSelected(OptionLabel*);

};

#endif // MENU_H
