#include "../include/mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , menu(new Menu)
{
    ui->setupUi(this);
    ui->screen->setCurrentWidget(ui->blankScreen);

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




    // setup slots & signals
    connect(ui->powerButton, &QPushButton::clicked, this, &MainWindow::changePowerStatus);
    connect(ui->downArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Down"); });
    connect(ui->upArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Up"); });
    connect(ui->leftArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Left"); });
    connect(ui->rightArrow, &QPushButton::clicked,
            [this] { this->arrowPressed("Right"); });

}

MainWindow::~MainWindow()
{
    delete ui;

}



void MainWindow::initializeMenu() {
    // the first option is selected by default
    ui->newSessionLabel->setProperty("selected", true);

    // do other stuff probably
}


/** SLOTS **/

void MainWindow::changePowerStatus() {
    if (on) { // device is on --> turn off device
        on = false;
        ui->screen->setCurrentWidget(ui->blankScreen);
    }
    else if (batteryLevel > 0) { // device is off and battery isn't empty --> turn on device
        on = true;
        ui->screen->setCurrentWidget(ui->menu);
        initializeMenu();
    }
}


void MainWindow::arrowPressed(QString dir) {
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
        // settings is the active screen
    }
    else if (currentScreen == ui->history) {
        // history is the active screen
    }
    // else the screen is blank and the device is off --> ignore button press
}
