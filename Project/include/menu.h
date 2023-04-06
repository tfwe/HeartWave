#ifndef MENU_H
#define MENU_H

#include "defs.h"

class Menu : public QObject
{
    Q_OBJECT

public:
    explicit Menu(QObject *parent = nullptr);

    ~Menu();

public slots:
    void arrowPressed(QString);

};

#endif // MENU_H
