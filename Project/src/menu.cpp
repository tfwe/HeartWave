#include "../include/menu.h"

Menu::Menu(QObject *parent) : QObject(parent) { }
Menu::Menu(QObject *parent, QWidget *ui) : QObject(parent), ui_menu(ui) {
    //qInfo() << "Menu constructor";

    QObjectList options = ui_menu->children();

    session = ui_menu->findChild<OptionLabel*>("newSessionLabel");
    history = ui_menu->findChild<OptionLabel*>("historyLabel");
    settings = ui_menu->findChild<OptionLabel*>("settingsLabel");

    session->setSelected(true);
    session->style()->unpolish(session);
    session->style()->polish(session);
    selected = session;

    //Setup for timer and number generator
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(getData()));
    generator = new QRandomGenerator();
    numDataPoints = 0;

}

Menu::~Menu() { }


// whenever the menu becomes the active screen, initialize to default settings
void Menu::initialize() {
    //qInfo() << "Menu::initialize";

    updateSelected(session);

}

void Menu::startSession(){
    timer->start(1000);
}

void Menu::endSession(){
    //stop timer
    //Session newSession = new Session(1, QVector<float> coheranceData, numDataPoints);
    //add session object to history
    //display session summary
    //reset session data for next session start
}

void Menu::arrowPressed(QString dir) {
    if (dir == "Up") {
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
    else if (dir == "Down") {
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
    // else --> ignore left and right arrown presses when in menu
}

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
}



/** private methods **/

void Menu::updateSelected(OptionLabel *s) {
    if (selected == s) { // nothing has changed
        return;
    }

    selected->setSelected(false);
    selected->style()->unpolish(selected);
    selected->style()->polish(selected);

    s->setSelected(true);
    s->style()->unpolish(s);
    s->style()->polish(s);
    selected = s;
}

void Menu::getData(){
    HRVData.append(50 + 50*generator->generateDouble());
    coheranceData.append(4*generator->generateDouble());
    numDataPoints++;

    //every 5 seconds update coherance score
    //update timer
    //update achievement score
}
