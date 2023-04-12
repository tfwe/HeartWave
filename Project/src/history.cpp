#include "../include/history.h"

History::History(QObject *parent) : QObject(parent) {}

History::History(QObject *parent, QWidget *ui_history) : QObject(parent), ui_history(ui_history) {

    qDebug()<<"LETS GOOOOOOOOO";
    qDebug()<<sessionHistory.size();
    layoutHistory = new QVBoxLayout(ui_history);
    initHistory();

}

History::History() {}

void History::initHistory(){
    qDebug()<<"LETS GOOOOOOOOO in INIT HIST";
    qDebug()<<sessionHistory.size();

    if(intsHistory.size() == 0){
        qDebug()<<"HIST VEC EMPTY";
        QLabel *emptyHistory = new QLabel("NO SESSIONS IN HISTORY", ui_history);
        emptyHistory->setGeometry(130,70,400,100);
    }
    else{
        qDebug()<<"HIST VEC NOT EMPTY";
        QFrame *newhisOption = new QFrame(ui_history);
        QLabel *t1 = new QLabel("S1", newhisOption);
        QFrame *newhisOption2 = new QFrame(ui_history);
        QLabel *t2 = new QLabel("S2", newhisOption2);
        QFrame *newhisOption3 = new QFrame(ui_history);
        QLabel *t3 = new QLabel("S3", newhisOption3);

        layoutHistory->addWidget(newhisOption);
        layoutHistory->addWidget(newhisOption2);
        layoutHistory->addWidget(newhisOption3);

    }
}

void History::clearAll(){
    qDebug()<<"CLEAR ALL";

    QList<QLabel*> allLabels = ui_history->findChildren<QLabel*>();
    foreach (QLabel *l, allLabels) {
        l->deleteLater();
    }

    QList<QFrame*> allFrames = ui_history->findChildren<QFrame*>();
    foreach (QFrame *f, allFrames) {
        f->deleteLater();
    }


}

void History::buttonPressed(QString button) {
    qDebug() << "ARROW PRESSED IN HISTORY" << button;

    if (button == "Return") {
        emit updateScreen("Menu");
    }
}

void History::updateSelected(QFrame *s) {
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


void History::addSession(Session* sess){
    sessionHistory.push_back(sess);
}


void History::deleteSession(Session* sess){
    for(int i=0; i < sessionHistory.size(); ++i){
        if(sessionHistory.at(i)->getSessionID() == sess->getSessionID()){
            sessionHistory.removeAt(i);
        }
    }
}

Session* History::getSession(int id){}


