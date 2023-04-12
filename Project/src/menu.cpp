#include "../include/menu.h"

Menu::Menu(QObject *parent) : QObject(parent) { }
Menu::Menu(QObject *parent, QWidget *ui) : QObject(parent), ui_menu(ui)
{
    session = ui_menu->findChild<QFrame*>("newSessionOption");
    history = ui_menu->findChild<QFrame*>("historyOption");
    settings = ui_menu->findChild<QFrame*>("settingsOption");

    selected = session;
}

Menu::~Menu() { }


// whenever the menu becomes the active screen, initialize to default settings
void Menu::initialize() {
    updateSelected(session);
}

void Menu::buttonPressed(QString button) {
    if (button == "Up") {
        if (selected == session) { // already at top of menu
            return;
        }
        else if (selected == history) {
            updateSelected(session);
        }
        else { // sellected == settings
            updateSelected(history);
        }
    }
    else if (button == "Down") {
        if (selected == settings) { // already at bottom of menu
            return;
        }
        else if (selected == history) {
            updateSelected(settings);
        }
        else { // sellected == session
            updateSelected(history);
        }
    }
    else if (button == "Circle") {
        QString newScreen;
        if (selected == session) {
            newScreen = "Session";
        }
        else if (selected == history) {
            newScreen = "History";
        }
        else if (selected == settings) {
            newScreen = "Settings";
        }

        emit updateScreen(newScreen);
    }

    // else --> ignore left/right arrow, menu, return when in menu
}

/*
void Menu::circlePressed() {
    QString newScreen;
    if (selected == session) {
        newScreen = "Session";
    }
    else if (selected == history) {
        newScreen = "History";
    }
    else if (selected == settings) {
        newScreen = "Settings";
    }

    emit updateScreen(newScreen);
} */



/** private methods **/

void Menu::updateSelected(QFrame *s) {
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

/*
void Menu::getData(){
    HRVData.append(50 + 50*generator->generateDouble());
    coheranceData.append(4*generator->generateDouble());
    numDataPoints++;

    //every 5 seconds update coherance score
    //update timer
    //update achievement score
}*/
