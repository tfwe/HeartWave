#include "../include/summaryscreen.h"

/* constructor */

SummaryScreen::SummaryScreen(QWidget *parent) : QWidget(parent) {
    // get ui elements
    summaryScreen = parent;
    date = summaryScreen->findChild<QLabel*>("dateValue");
    lowPercent = summaryScreen->findChild<QLabel*>("lowPercent");
    medPercent = summaryScreen->findChild<QLabel*>("medPercent");
    highPercent = summaryScreen->findChild<QLabel*>("highPercent");
    averageCoherence = summaryScreen->findChild<QLabel*>("averageCoherenceValue");
    sessionLength = summaryScreen->findChild<QLabel*>("sessionLengthValue");
    achievementScore = summaryScreen->findChild<QLabel*>("achievementScoreValue");

    returnToHistoryOption = summaryScreen->findChild<QFrame*>("returnToHistory");
    deleteSessionOption = summaryScreen->findChild<QFrame*>("deleteSessionSummary");

    selected = returnToHistoryOption;
}

/* public methods */

//void SummaryScreen::initialize(QString d, QString lc, QString mc, QString hc, QString ac, QString sl, QString a) {
void SummaryScreen::initialize(SessionSummary* s){
    qInfo() << "initialize summary screen"; //QString{ "%1" }.arg(s->getHighCoherenceTime(), 4, '0', 2)
    currentSum = s;
    date->setText(s->getDate()->toString());
    lowPercent->setText((QString{ "%1" }.arg(s->getLowCoherenceTime(), 4, '0', 2)) + "%");
    medPercent->setText((QString{ "%1" }.arg(s->getMedCoherenceTime(), 4, '0', 2)) + "%");
    highPercent->setText((QString{ "%1" }.arg(s->getHighCoherenceTime(), 4, '0', 2)) + "%");
    averageCoherence->setText(QString{ "%1" }.arg(s->getAverageCoherence(), 4, '0', 2));
    sessionLength->setText((s->getSessionLength()->toString("mm:ss")));
    achievementScore->setText(QString{ "%1" }.arg(s->getAchievement(), 4, '0', 2));

    updateSelected(returnToHistoryOption);
}

/* slots */

void SummaryScreen::buttonPressed(QString button) {
    if (button == "Circle") {
        if (selected == returnToHistoryOption) {
            emit updateScreen("History");
        }
        else if (selected == deleteSessionOption) {
            emit updateScreen("History");
            emit deleteSessionSum(currentSum);
        }
    }
    else if (button == "Left" && selected == deleteSessionOption) {
        updateSelected(returnToHistoryOption);
    }
    else if (button == "Right" && selected == returnToHistoryOption) {
        updateSelected(deleteSessionOption);
    }
    else if (button == "Return") {
        emit updateScreen("History");
    } else if(button == "Menu"){
        emit updateScreen("Menu");
    }
}

/* private methods */

void SummaryScreen::updateSelected(QFrame* s) {
    qInfo() << "update selected frame";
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
