# COMP3004 Team 19: HeartWave

## Team Members
- Carlo Flores (101156348)
  - Use Cases
  - Sequence Diagrams
  - Session
  - Traceability Matrix
  - UML Diagram
  - readme
- Émile Greer (100914184)
  - UI: device buttons, layout, stylesheet, static UI for all screens
  - Menu
  - Settings
- Kyle Welsh (101189164)
  - Session
  - Traceability matrix
  - readme
- Vikrant Kumar (101195442)
  - History: dynamic UI for history screen + back-end implementation
  - SessionSummary
  - History
  - Use Cases
  - Sequence Diagrams


## File Organization
- Documentation
  - Sequence Diagrams
  - HeartWave\_UML.pdf
  - HeartWave\_Traceability\_Matrix.pdf
  - HeartWave\_Use\_Cases.pdf

- Project
  - forms: mainwindow.ui
  - include: all headers
  - resources: .qrc file, stylesheet, icons
  - src: all source code
  - HeartWave.pro
- build-HeartWave-Desktop-Debug
  -
- .gitignore
- README.md
- Team Project - HeartWave.pdf

## Design decisions
The overall design pattern used is the Mediator. The MainWindow object serves as the mediator between the user interface (buttons presses) and the back-end logic. The device can display the following screens: blank, menu, session, summary, history, settings. Each type of screen is associated with an object (of the same name), and the MainWindow also mediates interactions between those objects, primarily via slots and signals. Any changes to what is displayed on screen is managed by the corresponding screen object, and so the mediator pattern is not strictly enforced throughout.
