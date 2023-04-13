#include "../include/history.h"

History::History(QObject *parent) : QObject(parent) {}

History::History(QObject *parent, QWidget *ui_history) : QObject(parent), ui_history(ui_history) {
    qDebug()<<sessionHistory.size();
    layoutHistory = new QVBoxLayout(ui_history);
    initHistory();
}

History::History() {}

void History::initHistory(){
    clearAll();
    qDebug()<<sessionHistory.size();

    if(sessionHistory.size() == 0){
        qDebug()<<"HIST VEC EMPTY";
        QLabel *emptyHistory = new QLabel("NO SESSIONS IN HISTORY", ui_history);
        emptyHistory->setGeometry(120,70,400,100);
    }
    else{
        qDebug()<<"HIST VEC NOT EMPTY";
        /*
        QFrame *newhisOption = new QFrame(ui_history);
        QLabel *t1 = new QLabel("S1", newhisOption);
        QFrame *newhisOption2 = new QFrame(ui_history);
        QLabel *t2 = new QLabel("S2", newhisOption2);
        QFrame *newhisOption3 = new QFrame(ui_history);
        QLabel *t3 = new QLabel("S3", newhisOption3);

        layoutHistory->addWidget(newhisOption);
        layoutHistory->addWidget(newhisOption2);
        layoutHistory->addWidget(newhisOption3);

        newhisOption->setProperty("selected", true);
        newhisOption->style()->unpolish(newhisOption);
        newhisOption->style()->polish(newhisOption);

        selectedOption = newhisOption;
        */
        for(int i=0; i < sessionHistory.size(); i++){
            QFrame *add = new QFrame(ui_history);           // Update to use date as label getDate()->toString()
            QLabel *t1 = new QLabel(" S"+QString::number(i), add);
            t1->setAlignment(Qt::AlignHCenter);
            add->setFixedHeight(35);
            layoutHistory->addWidget(add);

            if(i == 0){
                add->setProperty("selected", true);
                add->style()->unpolish(add);
                add->style()->polish(add);

                selectedOption = add;
            }
        }
        layoutHistory->setAlignment(Qt::AlignTop);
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
    QList<QFrame*> allFrames = ui_history->findChildren<QFrame*>();
    QFrame* frame;

    qDebug()<<allFrames.size();

    if (button == "Return") {
        emit updateScreen("Menu");
    }
    else if(button == "Down"){
        frame = getSelected();
        if(getIndex(frame) + 2 < allFrames.size() && frame != nullptr){
            updateSelected(allFrames.at(getIndex(frame)+2));
        }
    }
    else if(button == "Up"){
        frame = getSelected();
        if(getIndex(frame) - 2 >= 0 && frame != nullptr){
            updateSelected(allFrames.at(getIndex(frame)-2));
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
    QList<QFrame*> allFrames = ui_history->findChildren<QFrame*>();
    foreach (QFrame *f, allFrames) {
        if(f->property("selected").toBool() == true){
            return f;
        }
    }
    return nullptr;
}

int History::getIndex(QFrame* frame){
    QList<QFrame*> allFrames = ui_history->findChildren<QFrame*>();
    for(int i=0; i < allFrames.size(); ++i){
        if(allFrames.at(i) == frame){
            return i;
        }
    }
    //return nullptr;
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


