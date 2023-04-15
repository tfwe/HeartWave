QT += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets printsupport

CONFIG += c++11

DEFINES += QT_DEPRECATED_WARNINGS
INCLUDEPATH += \
    "/home/student/comp3004/a4/HeartWave/Project/include/" \
    "/home/student/comp3004/a4/HeartWave/Project/src/"

SOURCES += \
    src/history.cpp \
    src/main.cpp \
    src/mainwindow.cpp \
    src/menu.cpp \
    src/qcustomplot.cpp \
    src/session.cpp \
    src/sessionsummary.cpp \
    src/settings.cpp \
    src/summaryscreen.cpp

HEADERS += \
    include/defs.h \
    include/history.h \
    include/mainwindow.h \
    include/menu.h \
    include/qcustomplot.h \
    include/session.h \
    include/sessionsummary.h \
    include/settings.h \
    include/summaryscreen.h

FORMS += \
    forms/mainwindow.ui

RESOURCES += \
    resources/resources.qrc

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
