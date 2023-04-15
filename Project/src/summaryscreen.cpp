#include "../include/summaryscreen.h"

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

    //initialize("Today", "0", "0", "0", "0", "0", "0");
}

/* public methods */

//void SummaryScreen::initialize(QString d, QString lc, QString mc, QString hc, QString ac, QString sl, QString a) {
void SummaryScreen::initialize(SessionSummary* s){
    qInfo() << "initialize summary screen";
    currentSum = s;
    date->setText(s->getDate()->toString());
    lowPercent->setText((QString::number(s->getLowCoherenceTime())) + "%");
    medPercent->setText((QString::number(s->getMedCoherenceTime())) + "%");
    highPercent->setText((QString::number(s->getHighCoherenceTime())) + "%");
    averageCoherence->setText((QString::number(s->getAverageCoherence())) + "%");
    sessionLength->setText((s->getSessionLength()->toString("mm:ss")));
    achievementScore->setText((QString::number(s->getAchievement())));

    selected = deleteSessionOption;
    updateSelected(returnToHistoryOption);
}

/* slots */

void SummaryScreen::buttonPressed(QString button) {
    // TODO: selected buttons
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
    else if (button == "Return" || button == "Menu") {
        emit updateScreen("History");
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
