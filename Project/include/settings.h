#ifndef SETTINGS_H
#define SETTINGS_H

#include "defs.h"

class Settings : public QObject
{
    Q_OBJECT
public:
    explicit Settings(QObject *parent = nullptr);


public slots:
    void arrowPressed(QString);
};

#endif // SETTINGS_H
