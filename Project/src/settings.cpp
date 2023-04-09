#include "../include/settings.h"

/*
 * constructor
 *
 */

Settings::Settings(QObject *parent) : QObject(parent) { }
Settings::Settings(QObject *parent, QWidget *ui_settings) :
    QObject(parent),
    ui_settings(ui_settings)
{
    breathOption = ui_settings->findChild<QFrame*>("breathOption");
    breathValueOption = ui_settings->findChild<QFrame*>("breathValueOption");
    coherenceOption = ui_settings->findChild<QFrame*>("coherenceOption");
    easyOption = ui_settings->findChild<QFrame*>("easyOption");
    medOption = ui_settings->findChild<QFrame*>("medOption");
    hardOption = ui_settings->findChild<QFrame*>("hardOption");
    factoryDefaultOption = ui_settings->findChild<QFrame*>("factoryDefaultOption");

    selected = breathOption;
}


/*
 * public methods
 *
 */

void Settings::initialize() {
    updateSelected(breathOption);
}

void Settings::arrowPressed(QString dir) {
    if (selected == breathOption) {
        if (dir == "Down") {
            updateSelected(coherenceOption);
        }
        else if (dir == "Right") {
            updateSelected(breathValueOption);
        }
    }
    else if (selected == breathValueOption) {
        if (dir == "Up") {
            // increase spinbox
        }
        else if (dir == "Down") {
            // decrease spin box
        }
        else if (dir == "Left") {
            updateSelected(breathOption);
        }
    }
    else if (selected == coherenceOption) {
        if (dir == "Up") {
            updateSelected(breathOption);
        }
        else if (dir == "Down") {
            updateSelected(factoryDefaultOption);
        }
        else if (dir == "Left") {
            // decrease difficulty
        }
        else if (dir == "Right") {
            // increase difficulty
        }
    }
    else if (selected == factoryDefaultOption) {
        if (dir == "Up") {
            updateSelected(coherenceOption);
        }
    }
}

void Settings::updateSelected(QFrame *s) {
    if (selected == s) { // nothing has changed
        return;
    }

    selected->setProperty("selected", false);
    selected->style()->unpolish(selected);
    selected->style()->polish(selected);

    s->setProperty("selected", true);
    s->style()->unpolish(s);
    s->style()->polish(s);
    selected = s;
}

void Settings::resetToFactoryDefault() {
    //
}
