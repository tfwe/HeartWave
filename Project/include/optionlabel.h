#ifndef OPTIONLABEL_H
#define OPTIONLABEL_H

#include <QLabel>

#include "defs.h"


class OptionLabel : public QLabel
{
    Q_OBJECT
    Q_PROPERTY(bool selected READ(isSelected) WRITE(setSelected)) // for styling
public:
    OptionLabel(QWidget *parent) : QLabel(parent) {}

    bool isSelected() const {
        return selected;
    }
    void setSelected(bool s) {
        selected = s;
    }

private:
    bool selected = false;
};

#endif // OPTIONLABEL_H
