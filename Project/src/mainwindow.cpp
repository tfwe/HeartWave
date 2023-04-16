 #include "../include/mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    // create ui objects
    qInfo() << "create ui objects";
    ui->setupUi(this);
    menu = new Menu(this, ui->menu);
    session = new Session(this, ui->session);
    summaryScreen = new SummaryScreen(ui->summaryScreen);
    history = new History(this, ui->history, ui->summaryScreen);
    settings = new Settings(this, ui->settings);

    updateScreen("Blank");

    qInfo() << "setup ui icons";
    // setup buttons/icons off screen
    ui->returnArrow->setIcon(QIcon(":/icons/return"));
    ui->returnArrow->setIconSize(QSize(64, 64));
    ui->upArrow->setIcon(QIcon(":/icons/up"));
    ui->upArrow->setIconSize(QSize(64, 64));
    ui->leftArrow->setIcon(QIcon(":/icons/left"));
    ui->leftArrow->setIconSize(QSize(64, 64));
    ui->downArrow->setIcon(QIcon(":/icons/down"));
    ui->downArrow->setIconSize(QSize(64, 64));
    ui->rightArrow->setIcon(QIcon(":/icons/right"));
    ui->rightArrow->setIconSize(QSize(64, 64));
    ui->circleButton->setIcon(QIcon(":/icons/circle"));
    ui->circleButton->setIconSize(QSize(64, 64));
    ui->powerButton->setIcon(QIcon(":/icons/power"));
    ui->powerButton->setIconSize(QSize(64, 64));
    ui->toggleHeart->setIcon(QIcon(":/icons/toggle-heart"));
    ui->toggleHeart->setIconSize(QSize(64, 64));
    ui->cable->setIcon(QIcon(":/icons/cable"));
    ui->cable->setIconSize(QSize(64, 64));
    ui->redLight->setPixmap(QPixmap::fromImage(QImage(":/icons/red-off")));
    ui->blueLight->setPixmap(QPixmap::fromImage(QImage(":/icons/blue-off")));
    ui->greenLight->setPixmap(QPixmap::fromImage(QImage(":/icons/green-off")));

    // session screen icons
    ui->battery->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-full")));
    ui->heart->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));

    // settings screen icons
    ui->increaseBreathTime->setPixmap(QPixmap::fromImage(QImage(":/icons/up")));
    ui->decreaseBreathTime->setPixmap(QPixmap::fromImage(QImage(":/icons/down")));

    /** SIGNLAS AND SLOTS **/
    qInfo() << "setup slots and signals";
    // connecting ui button presses to back-end behaviour
    qInfo() << "buttons";
    connect(ui->powerButton, &QPushButton::clicked, this, &MainWindow::changePowerStatus);
    connect(ui->downArrow, &QPushButton::clicked,
            [this] { this->buttonPressed("Down"); });
    connect(ui->upArrow, &QPushButton::clicked,
            [this] { this->buttonPressed("Up"); });
    connect(ui->leftArrow, &QPushButton::clicked,
            [this] { this->buttonPressed("Left"); });
    connect(ui->rightArrow, &QPushButton::clicked,
            [this] { this->buttonPressed("Right"); });
    connect(ui->circleButton, &QPushButton::clicked,
            [this] { this->buttonPressed("Circle"); });
    connect(ui->returnArrow, &QPushButton::clicked,
            [this] { this->buttonPressed("Return"); });
    connect(ui->menuButton, &QPushButton::clicked,
            [this] { this->buttonPressed("Menu"); });
    connect(ui->cable, &QPushButton::clicked,
            [this] { this->buttonPressed("Battery"); });
    connect(ui->toggleHeart, &QPushButton::clicked,
            [this] {this->buttonPressed("Toggle Heart"); });

    // back-end sending updates to ui
    qInfo() << "back-end to ui";
    connect(menu, &Menu::updateScreen, this, &MainWindow::updateScreen);
    connect(session, &Session::updateScreen, this, &MainWindow::updateScreen);
    connect(summaryScreen, &SummaryScreen::updateScreen, this, &MainWindow::updateScreen);
    connect(history, &History::updateScreen, this, &MainWindow::updateScreen);
    connect(settings, &Settings::updateScreen, this, &MainWindow::updateScreen);
    connect(session, &Session::updateCoherence, this, &MainWindow::updateCoherence);

    // back-end to back-end
    qInfo() << "back-end to back-end";
    connect(settings, &Settings::breathTime, session, &Session::updateBreathLength);
    connect(settings, &Settings::settingFactoryReset, this, &MainWindow::factoryReset);
    connect(settings, &Settings::factoryResetSession, session, &Session::resetSession);

    connect(this, &MainWindow::loseSession, session, &Session::resetSession);
    connect(session, &Session::addSummaryToHistory, history, &History::addSession);
    connect(menu, &Menu::sessionStart, session, &Session::startSession);

    connect(history, &History::sendToSumScreen, summaryScreen, &SummaryScreen::initialize);
    connect(summaryScreen, &SummaryScreen::deleteSessionSum, history, &History::deleteSession);

    connect(session, &Session::batteryDead, this, &MainWindow::changePowerStatus);
}

MainWindow::~MainWindow()
{
    delete ui;
    delete menu;
    delete session;
    delete history;
    delete settings;
}


/* slots */

void MainWindow::buttonPressed(QString button) {
    qInfo() << button << "pressed";

    // send button press to screen currently displayed
    QWidget* currentScreen = ui->screen->currentWidget();
    if (currentScreen == ui->menu) {
        menu->buttonPressed(button);
    }
    else if (currentScreen == ui->session || button == "Battery") {
        session->buttonPressed(button);
    }
    else if (currentScreen == ui->settings) {
        settings->buttonPressed(button);
    }
    else if (currentScreen == ui->history) {
        history->buttonPressed(button);
    }
    else if (currentScreen == ui->summaryScreen) {
        summaryScreen->buttonPressed(button);
    }

    // TODO: is there a way that this can be implemented in the history class?
    // e.g. when leaving the history screen to go back to the main menu?
    if (button == "Return") {
        history->initHistory();
    }
    // else the screen is blank and the device is off --> ignore button press*/
}

void MainWindow::updateCoherence(QString level) {
    if (level == "Low") { // red light
        coherenceLight("Red");
    }
    else if (level == "Med") { // blue light
        coherenceLight("Blue");
    }
    else if (level == "High") { // green light
        coherenceLight("Green");
    }
    else if (level == "Off") {
        coherenceLight("Off");
    }
}

void MainWindow::factoryReset(){
    history->deleteHistory();
    history->initHistory();
}



void MainWindow::changePowerStatus() {
    //qInfo() << "changePowerStatus";
    if (on) { // device is on --> turn off device
        on = false;
        updateScreen("Blank");
        updateCoherence("Off");
        emit loseSession(true);
    }
    // else if (session->batteryLevel > 0) { // device is off and battery isn't empty --> turn on device
    else if (session->getBatteryLevel() > 0) {
        on = true;
        menu->initialize();
        updateScreen("Menu");
    }
}

void MainWindow::updateScreen(QString newScreen) {
    qInfo() << "update screen to" << newScreen;
    if (newScreen == "Blank") {
        ui->screen->setCurrentWidget(ui->blank);
    }
    else if (newScreen == "Menu") {
        ui->screen->setCurrentWidget(ui->menu);
    }
    else if (newScreen == "Session") {
        ui->screen->setCurrentWidget(ui->session);
    }
    else if (newScreen == "History") {
        history->initHistory();
        ui->screen->setCurrentWidget(ui->history);
    }
    else if (newScreen == "SessionSummary") {
        ui->screen->setCurrentWidget(ui->summaryScreen);
    }
    else if (newScreen == "Settings") {
        ui->screen->setCurrentWidget(ui->settings);
    }

}

/* private methods */

void MainWindow::coherenceLight(QString color) {
    if (color == "Red") {
        ui->redLight->setPixmap(QPixmap::fromImage(QImage(":/icons/red-on")));
        ui->blueLight->setPixmap(QPixmap::fromImage(QImage(":/icons/blue-off")));
        ui->greenLight->setPixmap(QPixmap::fromImage(QImage(":/icons/green-off")));
    }
    else if (color == "Blue") {
        ui->redLight->setPixmap(QPixmap::fromImage(QImage(":/icons/red-off")));
        ui->blueLight->setPixmap(QPixmap::fromImage(QImage(":/icons/blue-on")));
        ui->greenLight->setPixmap(QPixmap::fromImage(QImage(":/icons/green-off")));
    }
    else if (color == "Green") {
        ui->redLight->setPixmap(QPixmap::fromImage(QImage(":/icons/red-off")));
        ui->blueLight->setPixmap(QPixmap::fromImage(QImage(":/icons/blue-off")));
        ui->greenLight->setPixmap(QPixmap::fromImage(QImage(":/icons/green-on")));
    }
    else if (color == "Off") {
        ui->redLight->setPixmap(QPixmap::fromImage(QImage(":/icons/red-off")));
        ui->blueLight->setPixmap(QPixmap::fromImage(QImage(":/icons/blue-off")));
        ui->greenLight->setPixmap(QPixmap::fromImage(QImage(":/icons/green-off")));
    }
}
