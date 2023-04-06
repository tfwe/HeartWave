#ifndef SESSION_H
#define SESSION_H

#include "defs.h"

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);


public slots:
    void arrowPressed(QString);
};

#endif // SESSION_H
