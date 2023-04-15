#include "../Project/include/settings.h"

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
    //QList<QLabel*> children = breathValueOption->findChildren<QLabel*>();
    //qInfo() << children;
    breathTimeValue = breathValueOption->findChild<QLabel*>("breathTimeValue");
    //qInfo() << breathTimeValue->text();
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

void Settings::buttonPressed(QString button) {
    if (button == "Menu") {
        emit updateScreen("Menu");
    }
    else if (selected == breathOption) {
        if (button == "Down") {
            updateSelected(factoryDefaultOption);
        }
        else if (button == "Right" || button == "Circle") {
            updateSelected(breathValueOption);
        }
        else if (button == "Return") {
            emit updateScreen("Menu");
        }
    }
    else if (selected == breathValueOption) {
        int currentValue = breathTimeValue->text().toInt();
        if (button == "Up") {
            int newValue = currentValue < 30 ? currentValue + 1 : currentValue;
            breathTimeValue->setText(QString::number(newValue));
            emit breathTime(newValue);
        }
        else if (button == "Down") {
            int newValue = currentValue > 1 ? currentValue - 1 : currentValue;
            breathTimeValue->setText(QString::number(newValue));
            emit breathTime(newValue);
        }
        else if (button == "Left" || button == "Return") {
            updateSelected(breathOption);
        }
    }
    else if (selected == factoryDefaultOption) {
        if (button == "Up") {
            updateSelected(breathOption);
        }
        else if (button == "Circle") {
            int value = 10;
            breathTimeValue->setText(QString::number(value));
            emit breathTime(value);
            emit settingFactoryReset();
            emit factoryResetSession(false);
        }
        else if (button == "Return") {
            emit updateScreen("Menu");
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

