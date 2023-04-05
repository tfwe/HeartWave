#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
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


    // setup slots & signals
    connect(ui->powerButton, &QPushButton::clicked, this, &MainWindow::changePowerStatus);

}

MainWindow::~MainWindow()
{
    delete ui;

}



/** SLOTS **/

void MainWindow::changePowerStatus() {
    if (on) { // device is on --> turn off device
        on = false;
        ui->screen->setCurrentWidget(ui->blankScreen);
    }
    else { // device is off --> turn on device
        on = true;
        ui->screen->setCurrentWidget(ui->menu);
    }
}
