QT       += core gui xml
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
CONFIG += c++11
DEFINES += QT_DEPRECATED_WARNINGS

INCLUDEPATH += /home/lee/Desktop/peak-linux-driver-8.18.0/lib
LIBS += -L/home/lee/Desktop/peak-linux-driver-8.18.0/lib/lib -lpcan

SOURCES += \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    mainwindow.h

FORMS += \
    mainwindow.ui
