QT       += core gui xml
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets
CONFIG += c++11
DEFINES += QT_DEPRECATED_WARNINGS

# PCAN library link
INCLUDEPATH += /home/kim/Desktop/peak-linux-driver-8.18.0/lib
LIBS += -L/home/kim/Desktop/peak-linux-driver-8.18.0/lib/lib -lpcan

SOURCES += \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    mainwindow.h

FORMS += \
    mainwindow.ui

# 기본 경로 설정
target.path = /usr/local/bin
INSTALLS += target
