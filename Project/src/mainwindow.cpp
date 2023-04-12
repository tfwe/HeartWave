 #include "../include/mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    // create ui objects
    ui->setupUi(this);
    menu = new Menu(this, ui->menu);
    //session = new Session(this, ui->session);
    history = new History(this, ui->history);
    settings = new Settings(this, ui->settings);

    updateScreen("Blank");

    // make the three coloured rectangles
    redScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::red));
    blueScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::blue));
    greenScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::green));
    ui->redRect->setScene(&redScene);
    ui->blueRect->setScene(&blueScene);
    ui->greenRect->setScene(&greenScene);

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
    ui->cable->setPixmap(QPixmap::fromImage(QImage(":/icons/cable")));
    ui->battery->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-full")));
    ui->heart->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));




    /** SIGNLAS AND SLOTS **/

    // connecting ui button presses to back-end behaviour
    connect(ui->powerButton, &QPushButton::clicked, this, &MainWindow::changePowerStatus);
    connect(ui->downArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Down"); });
    connect(ui->upArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Up"); });
    connect(ui->leftArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Left"); });
    connect(ui->rightArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Right"); });
    connect(ui->circleButton, &QPushButton::clicked, this, &MainWindow::circlePressed);
    connect(ui->returnArrow, &QPushButton::clicked, this, &MainWindow::returnPressed);

    // back-end sending updates to ui
    connect(menu, &Menu::updateScreen, this, &MainWindow::updateScreen);



}

MainWindow::~MainWindow()
{
    delete ui;
    delete menu;
    delete session;
    delete history;
    delete settings;
}

/** SLOTS **/

void MainWindow::changePowerStatus() {
    //qInfo() << "changePowerStatus";
    if (on) { // device is on --> turn off device
        on = false;
        updateScreen("Blank");
    }
    else if (batteryLevel > 0) { // device is off and battery isn't empty --> turn on device
        on = true;
        menu->initialize();
        updateScreen("Menu");
    }
}

void MainWindow::arrowPressed(QString dir) {
    qInfo() << "arrow pressed";

    // which screen is currently displayed
    QWidget* currentScreen = ui->screen->currentWidget();
    if (currentScreen == ui->menu) {
        // menu is the active screen
        menu->arrowPressed(dir);
    }
    else if (currentScreen == ui->session) {
        // session is the active screen
    }
    else if (currentScreen == ui->settings) {
        settings->arrowPressed(dir);
    }
    else if (currentScreen == ui->history) {
        // history is the active screen
        qDebug() << "THIS HIS1";


    }
    // else the screen is blank and the device is off --> ignore button press
}

void MainWindow::circlePressed() {
    // which screen is currently displayed
    QWidget* currentScreen = ui->screen->currentWidget();
    if (currentScreen == ui->menu) {
        // menu is the active screen
        menu->circlePressed();
    }
    else if (currentScreen == ui->session) {
        // session is the active screen
        qDebug()<<"PUSHING CHANGE TO HIST VEC";
        //history->sessionHistory;

    }
    else if (currentScreen == ui->history) {
        // history is the active screen
        qDebug() << "THIS HIS2";

    }
    else if (currentScreen == ui->sessionSummary) {
        // session summary is the active screen
    }
    else if (currentScreen == ui->settings) {
        // settings is the active screen
    }
    // else the screen is blank and the device is off --> ignore button press

}

void MainWindow::returnPressed() {
    // which screen is currently displayed
    QWidget* currentScreen = ui->screen->currentWidget();
    if (currentScreen == ui->menu || currentScreen == ui->blank) {
        return;
    }
    else if (currentScreen == ui->session || currentScreen == ui->history || currentScreen == ui->settings) {
        ui->screen->setCurrentWidget(ui->menu);
    }
    else if (currentScreen == ui->sessionSummary) {
        ui->screen->setCurrentWidget(ui->history);
    }
    history->clearAll();
    history->initHistory();
}

void MainWindow::updateScreen(QString newScreen) {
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
        ui->screen->setCurrentWidget(ui->history);
    }
    else if (newScreen == "SessionSummary") {
        ui->screen->setCurrentWidget(ui->sessionSummary);
    }
    else if (newScreen == "Settings") {
        ui->screen->setCurrentWidget(ui->settings);
    }
}
