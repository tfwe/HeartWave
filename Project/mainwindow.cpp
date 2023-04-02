#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // make the three coloured rectangles
    redScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::red));
    blueScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::blue));
    greenScene.addRect(QRectF(0, 0, 60, 15), QPen(Qt::black), QBrush(Qt::green));
    ui->redRect->setScene(&redScene);
    ui->blueRect->setScene(&blueScene);
    ui->greenRect->setScene(&greenScene);

    // setup buttons
    ui->returnArrow->setIcon(QIcon(":/icons/return"));
    ui->returnArrow->setIconSize(QSize(64, 64));
    ui->upArrow->setIcon(QIcon(":/icons/arrow"));
    ui->upArrow->setIconSize(QSize(64, 64));
    ui->leftArrow->setIcon(QIcon(":/icons/arrow"));
    ui->leftArrow->setIconSize(QSize(64, 64));
    ui->downArrow->setIcon(QIcon(":/icons/arrow"));
    ui->downArrow->setIconSize(QSize(64, 64));
    ui->rightArrow->setIcon(QIcon(":/icons/arrow"));
    ui->rightArrow->setIconSize(QSize(64, 64));
    ui->circleButton->setIcon(QIcon(":/icons/circle"));
    ui->circleButton->setIconSize(QSize(64, 64));
    ui->powerButton->setIcon(QIcon(":/icons/power"));
    ui->powerButton->setIconSize(QSize(64, 64));

    // setup icons that are not buttons
    ui->cable->setPixmap(QPixmap::fromImage(QImage(":/icons/cable")));
    ui->battery->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-full")));
    ui->heart->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));

    // setup icons that are not buttons
    ui->cable->setPixmap(QPixmap::fromImage(QImage(":/icons/cable")));
    ui->battery->setPixmap(QPixmap::fromImage(QImage(":/icons/battery-full")));
    ui->heart->setPixmap(QPixmap::fromImage(QImage(":/icons/heart")));


// if it hangs the first time you try to build, comment out from here
    // generate some data:
    QVector<double> x(101), y(101); // initialize with entries 0..100
    for (int i=0; i<101; ++i)
    {
      x[i] = i/50.0 - 1; // x goes from -1 to 1
      y[i] = x[i]*x[i]; // let's plot a quadratic function
    }
    // create graph and assign data to it:
    ui->graph->addGraph();
    ui->graph->graph(0)->setData(x, y);
    // give the axes some labels:
    ui->graph->xAxis->setLabel("x");
    ui->graph->yAxis->setLabel("y");
    // set axes ranges, so we see all data:
    ui->graph->xAxis->setRange(-1, 1);
    ui->graph->yAxis->setRange(0, 1);
    ui->graph->replot();
// to here. then build once, uncomment and build again
}

MainWindow::~MainWindow()
{
    delete ui;
}

