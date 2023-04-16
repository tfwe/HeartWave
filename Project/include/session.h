#ifndef SESSION_H
#define SESSION_H

#include "defs.h"
#include "qcustomplot.h"
#include "sessionsummary.h"

/* Class purpose: displays current active session and manages session logic/data
 *
 * Data members:
 *  ui_session: the ui session screen object
 *  heartRateIcon:
 *  batteryIcon:
 *  breathPacer:
 *  graph:
 *  sessionLength:
 *  sessionAchievement:
 *  currentCoherence:
 *  heartRateDetected: to keep track of whether the sensor is working (toggled by heart button on the device)
 *  batteryLevel: the amount of battery power left
 *  breathLength:
 *  breathCounter:
 *  breathDirection:
 *  timer:
 *  numDataPoints:
 *  runTime:
 *  HRVData:
 *  coherenceData:
 *  averageCoherence:
 *  achievementScore:
 *  HRVInputData:
 *  coherenceInputData:
 *  graphXAxis:
 *
 * Slots:
 *  startSession: connected to UNKNOWN, triggered when UNKNOWN
 *  endSession:
 *  resetSession:
 *  timerTrigger:
 *  updateBreathLength:
 *
 * Methods:
 *  getter for battery level
 *  buttonPressed: button logic
 *  updateCurrentCoherence:
 *  readNewHRV:
 *  readNewCoherence:
 *  calculateNewCoherence:
 *  calculateAverage:
 *  calculateAchievementScore:
 *
 */

class Session : public QObject
{
    Q_OBJECT
public:
    explicit Session(QObject *parent = nullptr);
    Session(QObject*, QWidget*); // this is the one currently being used in mainwindow constructor

    //getters
    int getBatteryLevel();

    // public methods
    void buttonPressed(QString);

signals:
    void updateScreen(QString);
    void updateCoherence(QString); // to change the lights on the device (valid strings are "Low", "Med", "High", "Off")
    void addSummaryToHistory(SessionSummary*);
    void showSummary();
    void batteryDead();

public slots:
    void startSession();
    void endSession();
    void resetSession(bool);
    void timerTrigger();
    void updateBreathLength(int);

private:
    QWidget *ui_session;
    QLabel *heartRateIcon;
    QLabel *batteryIcon;
    QSlider* breathPacer;
    QCustomPlot* graph;
    QLabel* sessionLength;
    QLabel* sessionAchievement;
    QLabel* currentCoherence;
    bool heartRateDetected = true;
    int batteryLevel = 120;

    int breathLength = 10;
    int breathCounter = 1;
    int breathDirection = 1; //either 1 or -1 to add every time to breathCounter value (slider)

    QTimer* timer;
    int numDataPoints;
    QTime* runTime;
    QVector<double> HRVData;
    QVector<double> coherenceData;
    double averageCoherence;
    int achievementScore;

    double HRVInputData [200] =
    {84.1218683, 71.47864202, 63.87429302, 74.33053116, 82.09204908, 72.56269707, 72.81695977, 83.95128512, 60.53757046, 81.12549021, 80.94982937, 74.75022073, 76.87240178, 69.21939489, 67.73252151, 66.9228123, 78.13140762, 75.67454719, 68.41503922, 59.6217498, 68.6203091, 76.29407138, 72.75568068, 78.33822181, 92.9963927, 72.13301318, 98.82207981, 110.8415245, 76.60761647, 80.84972142, 76.62997257, 66.96686712, 84.54271685, 90.06937102, 77.23717339, 71.91811856, 69.21907997, 77.128743, 72.6801499, 84.55637466,
     69.97494466, 76.10843271, 82.4736094, 59.53014815, 69.51269735, 82.69338581, 101.3361759, 79.84751236, 76.4684813, 71.69701069, 68.7214129, 70.65552405, 80.16687984, 72.68893721, 71.39061127, 58.87657507, 85.8807122, 68.64758058,
     80.67762918, 62.20603326, 57.58759809, 75.1006559, 82.58125257, 74.3847334, 89.73207962, 74.84867168, 85.82068344, 63.55380913, 65.65274022, 73.0293729, 82.19501444, 64.38175148, 65.70966847, 68.27590242, 70.3649161, 77.43718549,
     75.14814712, 82.54713621, 80.84237642, 79.23471731, 80.60180298, 88.69318259, 59.11896587, 68.5263794, 68.07612476, 99.91612986, 75.92419277, 64.38449075, 68.99348368, 60.59813711, 80.80303365, 89.66749238, 66.42763889, 79.65205893,
     90.90034561, 58.92085686, 68.28598217, 68.83193459, 79.20537262, 79.97066215, 56.81532888, 58.81744718, 65.45736376, 85.78113022, 67.79207638, 78.28401271, 96.71619858, 85.53375312, 85.66955785, 73.79171181, 100.9154517, 79.19358362,
     66.53709191, 65.49077797, 66.27506794, 76.83688007, 68.9496709, 80.39438451, 82.60559685, 61.21091245, 92.4066837, 75.60561859, 85.26438717, 75.665268, 78.77236015, 63.75956127, 76.31709032, 56.71631849, 73.99750861, 58.24235732,
     76.95294044, 72.19892061, 60.53944743, 54.74104154, 68.5781049, 82.86592945, 77.34127198, 72.9313886, 87.08236357, 72.23461001, 65.63918401, 64.19280078, 63.7071113, 74.64216525, 81.39054, 59.76737691, 72.02092, 80.31412351,
     75.50588425, 70.17504049, 79.946533, 85.38548245, 60.96779068, 70.98746748, 76.5191374, 71.33077088, 68.3614352, 79.48562282, 69.75128473, 80.60783497, 80.067175, 64.96512617, 68.21662413, 64.91156674, 86.24821743, 63.65734618,
     61.16331324, 59.04148907, 68.24655349, 61.76965135, 89.82719194, 69.0053649, 72.33021186, 74.11711469, 95.31168833, 70.7213593, 73.03784986, 57.10000603, 70.00710444, 79.57466738}; //Data to be read and added to HRVData during session.
    double coherenceInputData [40] =
    {1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0,
     1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, 1.0, 1.0, 3.0, 2.0, 3.0, }; //Data to be read and added to coheranceData during session.
    QVector<double> graphXAxis;

    // private methods
    void updateCurrentCoherence();
    double readNewHRV();
    double readNewCoherence();
    double calculateNewCoherence();
    double calculateAverage();
    double calculateAchievementScore();
};

#endif // SESSION_H
