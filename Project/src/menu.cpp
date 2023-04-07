#include "../include/menu.h"

Menu::Menu(QObject *parent) : QObject(parent)
{

    //Setup for timer and number generator
    timer = new QTimer(this);
    connect (timer, SIGNAL(timeout()), this, SLOT(getData()));
    generator = new QRandomGenerator();
    numDataPoints = 0;

}

Menu::~Menu() {
    //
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
    //
}

void Menu::getData(){
    HRVData.append(50 + 50*generator->generateDouble());
    coheranceData.append(4*generator->generateDouble());
    numDataPoints++;

    //every 5 seconds update coherance score
    //update timer
    //update achievement score
}
