#ifndef SETTINGS_H
#define SETTINGS_H

#include "defs.h"

/* Class purpose: displays settings options and allows user to change breath pacer length or reset to factory default
 *
 * Data members:
 *  ui_settings: the ui settings screen object
 *  breathOption: the breath pacer option frame
 *  breathValueOption: the part of the breath pacer option where the user can the breath pacer length
 *  breathTimeValue: the label displaying the value of the breath pacer length
 *  factoryDefaultOption: the option to reset the device to factory default settings
 *  selected: the frame that is currently selected (needed for button logic)
 *
 * Methods:
 *  void initialize: make sure the breath pacer option is selected when displaying the screen
 *  buttonPressed: button logic
 *  updateSelected: draw a box around the option currently being selected
 *
 */

class Settings : public QObject
{
    Q_OBJECT
public:
    // constructor
    explicit Settings(QObject *parent = nullptr);
    Settings(QObject*, QWidget*);

    // public methods
    void initialize();
    void buttonPressed(QString);

signals:
    void breathTime(int); // emitted when the breath pacer time is changed
    void updateScreen(QString); // emitted when a different screen should be displayed

    void settingFactoryReset();
    void factoryResetSession(bool);

private:
    QWidget *ui_settings; // settings screen
    QFrame *breathOption; // name + arrows + number)
    QFrame *breathValueOption; // arrows + number
    QLabel *breathTimeValue; // number
    QFrame *factoryDefaultOption; // factory reset option

    QFrame *selected; // which frame is currently selected

    // private methods
    void updateSelected(QFrame*);
};

#endif // SETTINGS_H
