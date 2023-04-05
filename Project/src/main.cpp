#include "mainwindow.h"
#include "dataCollector.h"

#include <QApplication>
#include <QFile>

int main(int argc, char *argv[])
{    
    QApplication app( argc, argv );

    // Load an application style
    QFile styleFile( ":/qss/style" );
    styleFile.open( QFile::ReadOnly );

    // Apply the loaded stylesheet
    QString style( styleFile.readAll() );
    app.setStyleSheet( style );

    MainWindow w;
    w.show();
    return app.exec();
}
