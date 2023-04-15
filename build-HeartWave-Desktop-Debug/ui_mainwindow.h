/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "../Project/include/qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_10;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_10;
    QSpacerItem *horizontalSpacer_15;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QLabel *redLight;
    QLabel *blueLight;
    QLabel *greenLight;
    QSpacerItem *horizontalSpacer_4;
    QStackedWidget *screen;
    QWidget *blank;
    QWidget *menu;
    QVBoxLayout *verticalLayout_5;
    QSpacerItem *verticalSpacer_4;
    QFrame *newSessionOption;
    QGridLayout *gridLayout_6;
    QLabel *newSessionLabel;
    QFrame *historyOption;
    QGridLayout *gridLayout_7;
    QLabel *historyLabel;
    QFrame *settingsOption;
    QGridLayout *gridLayout_8;
    QLabel *settingsLabel;
    QSpacerItem *verticalSpacer_5;
    QWidget *settings;
    QVBoxLayout *verticalLayout_11;
    QSpacerItem *verticalSpacer_6;
    QFrame *breathOption;
    QGridLayout *gridLayout_3;
    QHBoxLayout *horizontalthing;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_22;
    QFrame *breathValueOption;
    QGridLayout *gridLayout_12;
    QLabel *breathTimeValue;
    QLabel *decreaseBreathTime;
    QLabel *increaseBreathTime;
    QFrame *factoryDefaultOption;
    QGridLayout *gridLayout_5;
    QLabel *label_7;
    QSpacerItem *verticalSpacer_7;
    QWidget *history;
    QWidget *session;
    QGridLayout *gridLayout;
    QVBoxLayout *layout;
    QHBoxLayout *horizontalLayout;
    QLabel *battery;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *coherenceValue;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_4;
    QLabel *lengthValue;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_6;
    QLabel *achievementValue;
    QLabel *heart;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_4;
    QCustomPlot *graph;
    QSpacerItem *verticalSpacer_2;
    QSlider *breathPacer;
    QSpacerItem *horizontalSpacer_2;
    QWidget *summaryScreen;
    QVBoxLayout *verticalLayout_15;
    QHBoxLayout *horizontalLayout_14;
    QLabel *date;
    QLabel *dateValue;
    QSpacerItem *horizontalSpacer_17;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_11;
    QVBoxLayout *verticalLayout_12;
    QLabel *label;
    QLabel *lowPercent;
    QVBoxLayout *verticalLayout_13;
    QLabel *label_3;
    QLabel *medPercent;
    QVBoxLayout *verticalLayout_14;
    QLabel *label_5;
    QLabel *highPercent;
    QHBoxLayout *horizontalLayout_15;
    QLabel *averageCoherenceSummary;
    QSpacerItem *horizontalSpacer_19;
    QLabel *averageCoherenceValue;
    QHBoxLayout *horizontalLayout_16;
    QLabel *sessionLengthSummary;
    QSpacerItem *horizontalSpacer_20;
    QLabel *sessionLengthValue;
    QHBoxLayout *horizontalLayout_17;
    QLabel *achievementScoreSummary;
    QSpacerItem *horizontalSpacer_21;
    QLabel *achievementScoreValue;
    QHBoxLayout *horizontalLayout_18;
    QFrame *returnToHistory;
    QGridLayout *gridLayout_4;
    QLabel *label_12;
    QSpacerItem *horizontalSpacer_18;
    QFrame *deleteSessionSummary;
    QGridLayout *gridLayout_9;
    QLabel *label_13;
    QWidget *graphSummaryScreen;
    QGridLayout *gridLayout_2;
    QCustomPlot *graphSummary;
    QWidget *page;
    QSpacerItem *horizontalSpacer_16;
    QVBoxLayout *bottomHalf;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *returnArrow;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *menuButton;
    QSpacerItem *horizontalSpacer_6;
    QHBoxLayout *horizontalLayout_9;
    QSpacerItem *horizontalSpacer_13;
    QVBoxLayout *verticalLayout_9;
    QHBoxLayout *horizontalLayout_7;
    QSpacerItem *horizontalSpacer_8;
    QVBoxLayout *verticalLayout_7;
    QPushButton *upArrow;
    QSpacerItem *horizontalSpacer_9;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *leftArrow;
    QPushButton *circleButton;
    QPushButton *rightArrow;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_10;
    QVBoxLayout *verticalLayout_8;
    QPushButton *downArrow;
    QSpacerItem *horizontalSpacer_11;
    QSpacerItem *horizontalSpacer_14;
    QHBoxLayout *horizontalLayout_8;
    QPushButton *cable;
    QPushButton *toggleHeart;
    QSpacerItem *horizontalSpacer_12;
    QPushButton *powerButton;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(564, 624);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout_10 = new QVBoxLayout(centralwidget);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        verticalSpacer_3 = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_10->addItem(verticalSpacer_3);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        horizontalSpacer_15 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_15);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        redLight = new QLabel(centralwidget);
        redLight->setObjectName(QString::fromUtf8("redLight"));
        redLight->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(redLight);

        blueLight = new QLabel(centralwidget);
        blueLight->setObjectName(QString::fromUtf8("blueLight"));
        blueLight->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(blueLight);

        greenLight = new QLabel(centralwidget);
        greenLight->setObjectName(QString::fromUtf8("greenLight"));
        greenLight->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(greenLight);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);


        verticalLayout_6->addLayout(horizontalLayout_3);

        screen = new QStackedWidget(centralwidget);
        screen->setObjectName(QString::fromUtf8("screen"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(screen->sizePolicy().hasHeightForWidth());
        screen->setSizePolicy(sizePolicy);
        screen->setMinimumSize(QSize(450, 250));
        screen->setBaseSize(QSize(0, 0));
        QPalette palette;
        QBrush brush(QColor(0, 0, 0, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(238, 238, 236, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette.setBrush(QPalette::Active, QPalette::Light, brush1);
        palette.setBrush(QPalette::Active, QPalette::Midlight, brush1);
        palette.setBrush(QPalette::Active, QPalette::Dark, brush1);
        palette.setBrush(QPalette::Active, QPalette::Mid, brush1);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        palette.setBrush(QPalette::Active, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette.setBrush(QPalette::Active, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Active, QPalette::HighlightedText, brush1);
        palette.setBrush(QPalette::Active, QPalette::AlternateBase, brush1);
        palette.setBrush(QPalette::Active, QPalette::NoRole, brush1);
        palette.setBrush(QPalette::Active, QPalette::ToolTipBase, brush1);
        palette.setBrush(QPalette::Active, QPalette::ToolTipText, brush);
        QBrush brush2(QColor(0, 0, 0, 128));
        brush2.setStyle(Qt::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Active, QPalette::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Light, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Midlight, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Dark, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Mid, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Inactive, QPalette::HighlightedText, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::AlternateBase, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::NoRole, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipBase, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush2);
#endif
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Light, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Midlight, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Dark, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Mid, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Disabled, QPalette::HighlightedText, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::AlternateBase, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::NoRole, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipBase, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush2);
#endif
        screen->setPalette(palette);
        blank = new QWidget();
        blank->setObjectName(QString::fromUtf8("blank"));
        screen->addWidget(blank);
        menu = new QWidget();
        menu->setObjectName(QString::fromUtf8("menu"));
        verticalLayout_5 = new QVBoxLayout(menu);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_5->addItem(verticalSpacer_4);

        newSessionOption = new QFrame(menu);
        newSessionOption->setObjectName(QString::fromUtf8("newSessionOption"));
        newSessionOption->setProperty("selected", QVariant(true));
        gridLayout_6 = new QGridLayout(newSessionOption);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        newSessionLabel = new QLabel(newSessionOption);
        newSessionLabel->setObjectName(QString::fromUtf8("newSessionLabel"));
        newSessionLabel->setAlignment(Qt::AlignCenter);

        gridLayout_6->addWidget(newSessionLabel, 0, 0, 1, 1);


        verticalLayout_5->addWidget(newSessionOption);

        historyOption = new QFrame(menu);
        historyOption->setObjectName(QString::fromUtf8("historyOption"));
        historyOption->setProperty("selected", QVariant(false));
        gridLayout_7 = new QGridLayout(historyOption);
        gridLayout_7->setObjectName(QString::fromUtf8("gridLayout_7"));
        historyLabel = new QLabel(historyOption);
        historyLabel->setObjectName(QString::fromUtf8("historyLabel"));
        historyLabel->setAlignment(Qt::AlignCenter);

        gridLayout_7->addWidget(historyLabel, 0, 0, 1, 1);


        verticalLayout_5->addWidget(historyOption);

        settingsOption = new QFrame(menu);
        settingsOption->setObjectName(QString::fromUtf8("settingsOption"));
        settingsOption->setProperty("selected", QVariant(false));
        gridLayout_8 = new QGridLayout(settingsOption);
        gridLayout_8->setObjectName(QString::fromUtf8("gridLayout_8"));
        settingsLabel = new QLabel(settingsOption);
        settingsLabel->setObjectName(QString::fromUtf8("settingsLabel"));
        settingsLabel->setAlignment(Qt::AlignCenter);

        gridLayout_8->addWidget(settingsLabel, 0, 0, 1, 1);


        verticalLayout_5->addWidget(settingsOption);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_5->addItem(verticalSpacer_5);

        screen->addWidget(menu);
        settings = new QWidget();
        settings->setObjectName(QString::fromUtf8("settings"));
        verticalLayout_11 = new QVBoxLayout(settings);
        verticalLayout_11->setObjectName(QString::fromUtf8("verticalLayout_11"));
        verticalSpacer_6 = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_11->addItem(verticalSpacer_6);

        breathOption = new QFrame(settings);
        breathOption->setObjectName(QString::fromUtf8("breathOption"));
        breathOption->setProperty("selected", QVariant(true));
        gridLayout_3 = new QGridLayout(breathOption);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        horizontalthing = new QHBoxLayout();
        horizontalthing->setObjectName(QString::fromUtf8("horizontalthing"));
        label_8 = new QLabel(breathOption);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_8->sizePolicy().hasHeightForWidth());
        label_8->setSizePolicy(sizePolicy1);
        label_8->setMinimumSize(QSize(150, 0));
        label_8->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);

        horizontalthing->addWidget(label_8);

        horizontalSpacer_22 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalthing->addItem(horizontalSpacer_22);

        breathValueOption = new QFrame(breathOption);
        breathValueOption->setObjectName(QString::fromUtf8("breathValueOption"));
        breathValueOption->setMinimumSize(QSize(67, 0));
        breathValueOption->setFrameShape(QFrame::StyledPanel);
        breathValueOption->setFrameShadow(QFrame::Raised);
        gridLayout_12 = new QGridLayout(breathValueOption);
        gridLayout_12->setObjectName(QString::fromUtf8("gridLayout_12"));
        breathTimeValue = new QLabel(breathValueOption);
        breathTimeValue->setObjectName(QString::fromUtf8("breathTimeValue"));
        breathTimeValue->setAlignment(Qt::AlignCenter);

        gridLayout_12->addWidget(breathTimeValue, 0, 1, 1, 1);

        decreaseBreathTime = new QLabel(breathValueOption);
        decreaseBreathTime->setObjectName(QString::fromUtf8("decreaseBreathTime"));

        gridLayout_12->addWidget(decreaseBreathTime, 0, 0, 1, 1);

        increaseBreathTime = new QLabel(breathValueOption);
        increaseBreathTime->setObjectName(QString::fromUtf8("increaseBreathTime"));

        gridLayout_12->addWidget(increaseBreathTime, 0, 2, 1, 1);


        horizontalthing->addWidget(breathValueOption);


        gridLayout_3->addLayout(horizontalthing, 0, 0, 1, 1);


        verticalLayout_11->addWidget(breathOption);

        factoryDefaultOption = new QFrame(settings);
        factoryDefaultOption->setObjectName(QString::fromUtf8("factoryDefaultOption"));
        factoryDefaultOption->setMinimumSize(QSize(0, 66));
        factoryDefaultOption->setProperty("selected", QVariant(false));
        gridLayout_5 = new QGridLayout(factoryDefaultOption);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        label_7 = new QLabel(factoryDefaultOption);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        label_7->setProperty("selected", QVariant(false));

        gridLayout_5->addWidget(label_7, 0, 0, 1, 1);


        verticalLayout_11->addWidget(factoryDefaultOption);

        verticalSpacer_7 = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_11->addItem(verticalSpacer_7);

        screen->addWidget(settings);
        history = new QWidget();
        history->setObjectName(QString::fromUtf8("history"));
        screen->addWidget(history);
        session = new QWidget();
        session->setObjectName(QString::fromUtf8("session"));
        gridLayout = new QGridLayout(session);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        layout = new QVBoxLayout();
        layout->setObjectName(QString::fromUtf8("layout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        battery = new QLabel(session);
        battery->setObjectName(QString::fromUtf8("battery"));
        QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(battery->sizePolicy().hasHeightForWidth());
        battery->setSizePolicy(sizePolicy2);

        horizontalLayout->addWidget(battery);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label_2 = new QLabel(session);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label_2);

        coherenceValue = new QLabel(session);
        coherenceValue->setObjectName(QString::fromUtf8("coherenceValue"));
        coherenceValue->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(coherenceValue);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label_4 = new QLabel(session);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_4);

        lengthValue = new QLabel(session);
        lengthValue->setObjectName(QString::fromUtf8("lengthValue"));
        lengthValue->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(lengthValue);


        horizontalLayout->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        label_6 = new QLabel(session);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_6);

        achievementValue = new QLabel(session);
        achievementValue->setObjectName(QString::fromUtf8("achievementValue"));
        achievementValue->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(achievementValue);


        horizontalLayout->addLayout(verticalLayout_3);

        heart = new QLabel(session);
        heart->setObjectName(QString::fromUtf8("heart"));
        heart->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout->addWidget(heart);


        layout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        layout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        graph = new QCustomPlot(session);
        graph->setObjectName(QString::fromUtf8("graph"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(graph->sizePolicy().hasHeightForWidth());
        graph->setSizePolicy(sizePolicy3);
        graph->setMinimumSize(QSize(0, 140));
        graph->setMaximumSize(QSize(16777215, 16777215));

        verticalLayout_4->addWidget(graph);

        verticalSpacer_2 = new QSpacerItem(20, 13, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_4->addItem(verticalSpacer_2);

        breathPacer = new QSlider(session);
        breathPacer->setObjectName(QString::fromUtf8("breathPacer"));
        breathPacer->setOrientation(Qt::Horizontal);
        breathPacer->setInvertedAppearance(false);
        breathPacer->setInvertedControls(false);
        breathPacer->setTickPosition(QSlider::TicksBothSides);
        breathPacer->setTickInterval(1);

        verticalLayout_4->addWidget(breathPacer);


        horizontalLayout_2->addLayout(verticalLayout_4);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);


        layout->addLayout(horizontalLayout_2);


        gridLayout->addLayout(layout, 0, 0, 1, 1);

        screen->addWidget(session);
        summaryScreen = new QWidget();
        summaryScreen->setObjectName(QString::fromUtf8("summaryScreen"));
        verticalLayout_15 = new QVBoxLayout(summaryScreen);
        verticalLayout_15->setObjectName(QString::fromUtf8("verticalLayout_15"));
        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        date = new QLabel(summaryScreen);
        date->setObjectName(QString::fromUtf8("date"));

        horizontalLayout_14->addWidget(date);

        dateValue = new QLabel(summaryScreen);
        dateValue->setObjectName(QString::fromUtf8("dateValue"));
        dateValue->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_14->addWidget(dateValue);

        horizontalSpacer_17 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_14->addItem(horizontalSpacer_17);


        verticalLayout_15->addLayout(horizontalLayout_14);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        label_11 = new QLabel(summaryScreen);
        label_11->setObjectName(QString::fromUtf8("label_11"));

        horizontalLayout_11->addWidget(label_11);

        verticalLayout_12 = new QVBoxLayout();
        verticalLayout_12->setObjectName(QString::fromUtf8("verticalLayout_12"));
        label = new QLabel(summaryScreen);
        label->setObjectName(QString::fromUtf8("label"));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout_12->addWidget(label);

        lowPercent = new QLabel(summaryScreen);
        lowPercent->setObjectName(QString::fromUtf8("lowPercent"));
        lowPercent->setAlignment(Qt::AlignCenter);

        verticalLayout_12->addWidget(lowPercent);


        horizontalLayout_11->addLayout(verticalLayout_12);

        verticalLayout_13 = new QVBoxLayout();
        verticalLayout_13->setObjectName(QString::fromUtf8("verticalLayout_13"));
        label_3 = new QLabel(summaryScreen);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setAlignment(Qt::AlignCenter);

        verticalLayout_13->addWidget(label_3);

        medPercent = new QLabel(summaryScreen);
        medPercent->setObjectName(QString::fromUtf8("medPercent"));
        medPercent->setAlignment(Qt::AlignCenter);

        verticalLayout_13->addWidget(medPercent);


        horizontalLayout_11->addLayout(verticalLayout_13);

        verticalLayout_14 = new QVBoxLayout();
        verticalLayout_14->setObjectName(QString::fromUtf8("verticalLayout_14"));
        label_5 = new QLabel(summaryScreen);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setAlignment(Qt::AlignCenter);

        verticalLayout_14->addWidget(label_5);

        highPercent = new QLabel(summaryScreen);
        highPercent->setObjectName(QString::fromUtf8("highPercent"));
        highPercent->setAlignment(Qt::AlignCenter);

        verticalLayout_14->addWidget(highPercent);


        horizontalLayout_11->addLayout(verticalLayout_14);


        verticalLayout_15->addLayout(horizontalLayout_11);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        averageCoherenceSummary = new QLabel(summaryScreen);
        averageCoherenceSummary->setObjectName(QString::fromUtf8("averageCoherenceSummary"));

        horizontalLayout_15->addWidget(averageCoherenceSummary);

        horizontalSpacer_19 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_19);

        averageCoherenceValue = new QLabel(summaryScreen);
        averageCoherenceValue->setObjectName(QString::fromUtf8("averageCoherenceValue"));
        averageCoherenceValue->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        horizontalLayout_15->addWidget(averageCoherenceValue);


        verticalLayout_15->addLayout(horizontalLayout_15);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName(QString::fromUtf8("horizontalLayout_16"));
        sessionLengthSummary = new QLabel(summaryScreen);
        sessionLengthSummary->setObjectName(QString::fromUtf8("sessionLengthSummary"));

        horizontalLayout_16->addWidget(sessionLengthSummary);

        horizontalSpacer_20 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_20);

        sessionLengthValue = new QLabel(summaryScreen);
        sessionLengthValue->setObjectName(QString::fromUtf8("sessionLengthValue"));

        horizontalLayout_16->addWidget(sessionLengthValue);


        verticalLayout_15->addLayout(horizontalLayout_16);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setObjectName(QString::fromUtf8("horizontalLayout_17"));
        achievementScoreSummary = new QLabel(summaryScreen);
        achievementScoreSummary->setObjectName(QString::fromUtf8("achievementScoreSummary"));

        horizontalLayout_17->addWidget(achievementScoreSummary);

        horizontalSpacer_21 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_21);

        achievementScoreValue = new QLabel(summaryScreen);
        achievementScoreValue->setObjectName(QString::fromUtf8("achievementScoreValue"));

        horizontalLayout_17->addWidget(achievementScoreValue);


        verticalLayout_15->addLayout(horizontalLayout_17);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setObjectName(QString::fromUtf8("horizontalLayout_18"));
        returnToHistory = new QFrame(summaryScreen);
        returnToHistory->setObjectName(QString::fromUtf8("returnToHistory"));
        returnToHistory->setMinimumSize(QSize(20, 0));
        returnToHistory->setFrameShape(QFrame::StyledPanel);
        returnToHistory->setFrameShadow(QFrame::Raised);
        returnToHistory->setProperty("selected", QVariant(true));
        gridLayout_4 = new QGridLayout(returnToHistory);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label_12 = new QLabel(returnToHistory);
        label_12->setObjectName(QString::fromUtf8("label_12"));

        gridLayout_4->addWidget(label_12, 0, 0, 1, 1);


        horizontalLayout_18->addWidget(returnToHistory);

        horizontalSpacer_18 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer_18);

        deleteSessionSummary = new QFrame(summaryScreen);
        deleteSessionSummary->setObjectName(QString::fromUtf8("deleteSessionSummary"));
        deleteSessionSummary->setMinimumSize(QSize(20, 0));
        deleteSessionSummary->setFrameShape(QFrame::StyledPanel);
        deleteSessionSummary->setFrameShadow(QFrame::Raised);
        gridLayout_9 = new QGridLayout(deleteSessionSummary);
        gridLayout_9->setObjectName(QString::fromUtf8("gridLayout_9"));
        label_13 = new QLabel(deleteSessionSummary);
        label_13->setObjectName(QString::fromUtf8("label_13"));

        gridLayout_9->addWidget(label_13, 0, 0, 1, 1);


        horizontalLayout_18->addWidget(deleteSessionSummary);


        verticalLayout_15->addLayout(horizontalLayout_18);

        screen->addWidget(summaryScreen);
        graphSummaryScreen = new QWidget();
        graphSummaryScreen->setObjectName(QString::fromUtf8("graphSummaryScreen"));
        gridLayout_2 = new QGridLayout(graphSummaryScreen);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        graphSummary = new QCustomPlot(graphSummaryScreen);
        graphSummary->setObjectName(QString::fromUtf8("graphSummary"));

        gridLayout_2->addWidget(graphSummary, 0, 0, 1, 1);

        screen->addWidget(graphSummaryScreen);
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        screen->addWidget(page);

        verticalLayout_6->addWidget(screen);


        horizontalLayout_10->addLayout(verticalLayout_6);

        horizontalSpacer_16 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_16);


        verticalLayout_10->addLayout(horizontalLayout_10);

        bottomHalf = new QVBoxLayout();
        bottomHalf->setObjectName(QString::fromUtf8("bottomHalf"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);

        returnArrow = new QPushButton(centralwidget);
        returnArrow->setObjectName(QString::fromUtf8("returnArrow"));
        QSizePolicy sizePolicy4(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(returnArrow->sizePolicy().hasHeightForWidth());
        returnArrow->setSizePolicy(sizePolicy4);

        horizontalLayout_4->addWidget(returnArrow);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_7);

        menuButton = new QPushButton(centralwidget);
        menuButton->setObjectName(QString::fromUtf8("menuButton"));
        sizePolicy4.setHeightForWidth(menuButton->sizePolicy().hasHeightForWidth());
        menuButton->setSizePolicy(sizePolicy4);
        QFont font;
        font.setPointSize(12);
        menuButton->setFont(font);

        horizontalLayout_4->addWidget(menuButton);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_6);


        bottomHalf->addLayout(horizontalLayout_4);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalSpacer_13 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_13);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_8);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        upArrow = new QPushButton(centralwidget);
        upArrow->setObjectName(QString::fromUtf8("upArrow"));
        sizePolicy4.setHeightForWidth(upArrow->sizePolicy().hasHeightForWidth());
        upArrow->setSizePolicy(sizePolicy4);

        verticalLayout_7->addWidget(upArrow);


        horizontalLayout_7->addLayout(verticalLayout_7);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_9);


        verticalLayout_9->addLayout(horizontalLayout_7);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        leftArrow = new QPushButton(centralwidget);
        leftArrow->setObjectName(QString::fromUtf8("leftArrow"));
        sizePolicy4.setHeightForWidth(leftArrow->sizePolicy().hasHeightForWidth());
        leftArrow->setSizePolicy(sizePolicy4);

        horizontalLayout_5->addWidget(leftArrow);

        circleButton = new QPushButton(centralwidget);
        circleButton->setObjectName(QString::fromUtf8("circleButton"));
        sizePolicy4.setHeightForWidth(circleButton->sizePolicy().hasHeightForWidth());
        circleButton->setSizePolicy(sizePolicy4);

        horizontalLayout_5->addWidget(circleButton);

        rightArrow = new QPushButton(centralwidget);
        rightArrow->setObjectName(QString::fromUtf8("rightArrow"));
        sizePolicy4.setHeightForWidth(rightArrow->sizePolicy().hasHeightForWidth());
        rightArrow->setSizePolicy(sizePolicy4);

        horizontalLayout_5->addWidget(rightArrow);


        verticalLayout_9->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_10);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        downArrow = new QPushButton(centralwidget);
        downArrow->setObjectName(QString::fromUtf8("downArrow"));
        sizePolicy4.setHeightForWidth(downArrow->sizePolicy().hasHeightForWidth());
        downArrow->setSizePolicy(sizePolicy4);

        verticalLayout_8->addWidget(downArrow);


        horizontalLayout_6->addLayout(verticalLayout_8);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_11);


        verticalLayout_9->addLayout(horizontalLayout_6);


        horizontalLayout_9->addLayout(verticalLayout_9);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_14);


        bottomHalf->addLayout(horizontalLayout_9);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        cable = new QPushButton(centralwidget);
        cable->setObjectName(QString::fromUtf8("cable"));
        sizePolicy4.setHeightForWidth(cable->sizePolicy().hasHeightForWidth());
        cable->setSizePolicy(sizePolicy4);

        horizontalLayout_8->addWidget(cable);

        toggleHeart = new QPushButton(centralwidget);
        toggleHeart->setObjectName(QString::fromUtf8("toggleHeart"));
        sizePolicy4.setHeightForWidth(toggleHeart->sizePolicy().hasHeightForWidth());
        toggleHeart->setSizePolicy(sizePolicy4);

        horizontalLayout_8->addWidget(toggleHeart);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_12);

        powerButton = new QPushButton(centralwidget);
        powerButton->setObjectName(QString::fromUtf8("powerButton"));
        sizePolicy4.setHeightForWidth(powerButton->sizePolicy().hasHeightForWidth());
        powerButton->setSizePolicy(sizePolicy4);
        powerButton->setMinimumSize(QSize(0, 0));

        horizontalLayout_8->addWidget(powerButton);


        bottomHalf->addLayout(horizontalLayout_8);


        verticalLayout_10->addLayout(bottomHalf);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        screen->setCurrentIndex(5);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "MainWindow", nullptr));
        redLight->setText(QString());
        blueLight->setText(QString());
        greenLight->setText(QString());
        newSessionLabel->setText(QApplication::translate("MainWindow", "Start a new session", nullptr));
        historyLabel->setText(QApplication::translate("MainWindow", "History", nullptr));
        settingsLabel->setText(QApplication::translate("MainWindow", "Settings", nullptr));
        label_8->setText(QApplication::translate("MainWindow", "Breath length", nullptr));
        breathTimeValue->setText(QApplication::translate("MainWindow", "10", nullptr));
        decreaseBreathTime->setText(QString());
        increaseBreathTime->setText(QString());
        label_7->setText(QApplication::translate("MainWindow", "Reset to factory default", nullptr));
        battery->setText(QString());
        label_2->setText(QApplication::translate("MainWindow", "Coherence", nullptr));
        coherenceValue->setText(QApplication::translate("MainWindow", "0.0", nullptr));
        label_4->setText(QApplication::translate("MainWindow", "Length", nullptr));
        lengthValue->setText(QApplication::translate("MainWindow", "00.00", nullptr));
        label_6->setText(QApplication::translate("MainWindow", "Achievement", nullptr));
        achievementValue->setText(QApplication::translate("MainWindow", "0.0", nullptr));
        heart->setText(QString());
        date->setText(QApplication::translate("MainWindow", "Date: ", nullptr));
        dateValue->setText(QString());
        label_11->setText(QApplication::translate("MainWindow", "Coherence:", nullptr));
        label->setText(QApplication::translate("MainWindow", "Low", nullptr));
        lowPercent->setText(QString());
        label_3->setText(QApplication::translate("MainWindow", "Medium", nullptr));
        medPercent->setText(QString());
        label_5->setText(QApplication::translate("MainWindow", "High", nullptr));
        highPercent->setText(QString());
        averageCoherenceSummary->setText(QApplication::translate("MainWindow", "Avereage coherence:", nullptr));
        averageCoherenceValue->setText(QString());
        sessionLengthSummary->setText(QApplication::translate("MainWindow", "Session length:", nullptr));
        sessionLengthValue->setText(QString());
        achievementScoreSummary->setText(QApplication::translate("MainWindow", "Achievement score:", nullptr));
        achievementScoreValue->setText(QString());
        label_12->setText(QApplication::translate("MainWindow", "Return to history", nullptr));
        label_13->setText(QApplication::translate("MainWindow", "Delete Session", nullptr));
        returnArrow->setText(QString());
        menuButton->setText(QApplication::translate("MainWindow", "Menu", nullptr));
        upArrow->setText(QString());
        leftArrow->setText(QString());
        circleButton->setText(QString());
        rightArrow->setText(QString());
        downArrow->setText(QString());
        cable->setText(QString());
        toggleHeart->setText(QString());
        powerButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
