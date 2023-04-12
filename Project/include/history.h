#ifndef HISTORY_H
#define HISTORY_H

#include "defs.h"

class History : public QObject
{
    Q_OBJECT
public:
    explicit History(QObject *parent = nullptr);

signals:


public slots:
    void buttonPressed(QString);

};

#endif // HISTORY_H
