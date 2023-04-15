#include "../include/history.h"

History::History(QObject *parent) : QObject(parent) {}

History::History(QObject *parent, QWidget *ui_history, QWidget *ui_sessionSummary) :
    QObject(parent), ui_sessionSummary(ui_sessionSummary)
{

    scrollHistory = new QScrollArea(ui_history);
    scrollHistory->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
    scrollHistory->setWidgetResizable(true);
    scrollHistory->setGeometry(0,0,450,250);

    uiHistory = new QWidget();
    scrollHistory->setWidget(uiHistory);
    layoutHistory = new QVBoxLayout();
    uiHistory->setLayout(layoutHistory);
    //uiHistory->setStyleSheet("background-color: #F4EEE0");
    initHistory();

    // getting sessionSummary form fields
}

History::History() {}

void History::initHistory(){
    clearAll();
    qDebug()<<sessionHistory.size();

    if(sessionHistory.size() == 0){
        qDebug()<<"HIST VEC EMPTY";
        QLabel *emptyHistory = new QLabel("NO SESSIONS IN HISTORY", scrollHistory);
        emptyHistory->setGeometry(120,70,400,100);
    }
    else{
        qDebug()<<"HIST VEC NOT EMPTY";
        for(int i=0; i < sessionHistory.size(); i++){
            QFrame *add = new QFrame();
            QString date = " "+sessionHistory.at(i)->getDate()->toString();
            //QLabel *t1 = new QLabel(" S"+QString::number(i), add);
            QLabel *t1 = new QLabel(date, add);
            //t1->setAlignment(Qt::AlignHCenter);
            add->setFixedHeight(45);
            layoutHistory->addWidget(add);

            if(i == 0){
                add->setProperty("selected", true);
                add->style()->unpolish(add);
                add->style()->polish(add);

                selectedOption = add;
                scrollHistory->ensureWidgetVisible(add,50,50);
            }
        }

        scrollHistory->show();
        layoutHistory->setAlignment(Qt::AlignTop);
    }
}

void History::clearAll(){
    qDebug()<<"CLEAR ALL";
    QList<QLabel*> allLabels = scrollHistory->findChildren<QLabel*>();
    foreach (QLabel *l, allLabels) {
        l->deleteLater();
    }

    QList<QFrame*> allFrames = scrollHistory->findChildren<QFrame*>();
    foreach (QFrame *f, allFrames) {
        f->deleteLater();
    }
}

void History::buttonPressed(QString button) {
    qDebug() << "ARROW PRESSED IN HISTORY" << button;
    QList<QFrame*> allFrames = scrollHistory->findChildren<QFrame*>();
    QFrame* frame;
    int index;

    qDebug()<<allFrames.size();

    if (button == "Return") {
        emit updateScreen("Menu");
    }
    else if(button == "Down"){
        frame = getSelected();
        if(getIndex(frame) + 2 < allFrames.size() && frame != nullptr){
            updateSelected(allFrames.at(getIndex(frame)+2));
            scrollHistory->ensureWidgetVisible(frame,50,50);
        }
    }
    else if(button == "Up"){
        frame = getSelected();
        if(getIndex(frame) - 2 >= 0 && frame != nullptr){
            updateSelected(allFrames.at(getIndex(frame)-2));
            scrollHistory->ensureWidgetVisible(frame,50,50);
        }
    }
    else if(button == "Circle"){
        if(sessionHistory.size() > 0) {
            // TODO: use sessionSummary init() method to set up session summary screen
            frame = getSelected();
            index = getIndex(frame);
            sessionHistory.at(index)->init();

            emit updateScreen("SessionSummary");

            /*
            qDebug()<<"Test1";
            qDebug()<<"INDEX: " << index;
            qDebug()<<"SESSIONSUM DATA: DATE              = "<<sessionHistory.at((index/2))->getDate()->toString();
            qDebug()<<"                 ChallengeLevel    = "<<sessionHistory.at((index/2))->getChallengeLevel();
            qDebug()<<"                 LowCoherenceTime  = "<<sessionHistory.at((index/2))->getLowCoherenceTime();
            qDebug()<<"                 MedCoherenceTime  = "<<sessionHistory.at((index/2))->getMedCoherenceTime();
            qDebug()<<"                 HighCoherenceTime = "<<sessionHistory.at((index/2))->getHighCoherenceTime();
            qDebug()<<"                 AverageCoherence  = "<<sessionHistory.at((index/2))->getAverageCoherence();
            qDebug()<<"                 SessionLength     = "<<sessionHistory.at((index/2))->getSessionLength()->toString("mm:ss");
            qDebug()<<"                 Achievement       = "<<sessionHistory.at((index/2))->getAchievement();
            qDebug()<<"                 ID                = "<<sessionHistory.at((index/2))->getSessionID();
            */
        }
    }
}

void History::updateSelected(QFrame *s) {
    if (selectedOption == s) { // nothing has changed
        return;
    }

    selectedOption->setProperty("selected", false);
    selectedOption->style()->unpolish(selectedOption);
    selectedOption->style()->polish(selectedOption);

    s->setProperty("selected", true);
    s->style()->unpolish(s);
    s->style()->polish(s);
    selectedOption = s;
}


QFrame* History::getSelected(){
    QList<QFrame*> allFrames = scrollHistory->findChildren<QFrame*>();
    foreach (QFrame *f, allFrames) {
        if(f->property("selected").toBool() == true){
            return f;
        }
    }
    return nullptr;
}

int History::getIndex(QFrame* frame){
    QList<QFrame*> allFrames = scrollHistory->findChildren<QFrame*>();
    for(int i=0; i < allFrames.size(); ++i){
        if(allFrames.at(i) == frame){
            return i;
        }
    }

    return -1; // to get rid of warning
}

void History::addSession(SessionSummary* sess){
    sess->setId(sessionHistory.size());
    sessionHistory.push_back(sess);
}

void History::deleteSession(SessionSummary* sess){
    for(int i=0; i < sessionHistory.size(); ++i){
        if(sessionHistory.at(i)->getSessionID() == sess->getSessionID()){
            sessionHistory.removeAt(i);
        }
    }
}

void History::deleteHistory(){
    sessionHistory.clear();
}

SessionSummary* History::getSession(int id){}


