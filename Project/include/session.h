#ifndef SESSION_H
#define SESSION_H

#include "defs.h"

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);

    //% time in different coherance levels. average coerance, length of session, achievement score.

public slots:
    void arrowPressed(QString);
};

#endif // SESSION_H
