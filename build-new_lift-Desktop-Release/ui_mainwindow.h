/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox;
    QLabel *label_5;
    QLabel *label_2;
    QLineEdit *SET_HEART_BEAT_PERIOD;
    QLineEdit *SET_G;
    QPushButton *RR;
    QPushButton *HEART_BEAT_SET;
    QLineEdit *LF_STATUS;
    QLabel *label;
    QLineEdit *SET_R;
    QComboBox *comboBox_LED_SET;
    QPushButton *COM_ERROR_LED_SET;
    QPushButton *LF;
    QLineEdit *RF_STATUS;
    QPushButton *RF;
    QLabel *label_4;
    QComboBox *comboBox_LF;
    QLineEdit *SET_B;
    QLineEdit *SET_B_ERROR;
    QLineEdit *SET_G_ERROR;
    QLineEdit *LR_STATUS;
    QLineEdit *SET_R_ERROR;
    QComboBox *comboBox_LR;
    QComboBox *comboBox_RF;
    QPushButton *LR;
    QLineEdit *RR_STATUS;
    QComboBox *comboBox_RR;
    QLabel *label_3;
    QPushButton *LED_COLOR_SET;
    QLabel *label_8;
    QComboBox *comboBox_LF_2;
    QPushButton *PRESET_CONTROL;
    QGroupBox *groupBox_2;
    QPushButton *BTN_ORGO_INIT;
    QPushButton *BTN_ORGO_STOP;
    QPushButton *BTN_ORGO_UP;
    QPushButton *BTN_ORGO_DOWN;
    QPushButton *BTN_ORGO_GOTO;
    QLineEdit *LE_ORGO_GOTO;
    QLabel *label_6;
    QLineEdit *LE_ORGO_ON_INIT;
    QLabel *label_7;
    QLineEdit *LE_ORGO_INIT_DONE;
    QLineEdit *LE_ORGO_POS_1;
    QLineEdit *LE_ORGO_POS_2;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLineEdit *LE_ORGO_MOVING_UP;
    QLineEdit *LE_ORGO_MOVING_STOP;
    QLineEdit *LE_ORGO_MOVING_DOWN;
    QLineEdit *LE_ORGO_TOP_1;
    QLineEdit *LE_ORGO_MIDDLE_1;
    QLineEdit *LE_ORGO_BOTTOM_1;
    QLineEdit *LE_ORGO_BOTTOM_2;
    QLineEdit *LE_ORGO_TOP_2;
    QLineEdit *LE_ORGO_MIDDLE_2;
    QPushButton *BT_CLEAR_ALRAM;
    QLineEdit *alram0;
    QLineEdit *alram1;
    QLabel *label_12;
    QLabel *label_13;
    QLineEdit *alram_bar;
    QPushButton *BTN_SIMULATION;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(976, 832);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(20, 20, 891, 281));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 200, 71, 21));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(170, 120, 67, 21));
        SET_HEART_BEAT_PERIOD = new QLineEdit(groupBox);
        SET_HEART_BEAT_PERIOD->setObjectName(QString::fromUtf8("SET_HEART_BEAT_PERIOD"));
        SET_HEART_BEAT_PERIOD->setGeometry(QRect(110, 200, 141, 25));
        SET_G = new QLineEdit(groupBox);
        SET_G->setObjectName(QString::fromUtf8("SET_G"));
        SET_G->setGeometry(QRect(160, 150, 41, 25));
        RR = new QPushButton(groupBox);
        RR->setObjectName(QString::fromUtf8("RR"));
        RR->setGeometry(QRect(400, 70, 89, 25));
        HEART_BEAT_SET = new QPushButton(groupBox);
        HEART_BEAT_SET->setObjectName(QString::fromUtf8("HEART_BEAT_SET"));
        HEART_BEAT_SET->setGeometry(QRect(290, 200, 211, 25));
        LF_STATUS = new QLineEdit(groupBox);
        LF_STATUS->setObjectName(QString::fromUtf8("LF_STATUS"));
        LF_STATUS->setGeometry(QRect(200, 30, 91, 25));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(120, 120, 67, 21));
        SET_R = new QLineEdit(groupBox);
        SET_R->setObjectName(QString::fromUtf8("SET_R"));
        SET_R->setGeometry(QRect(110, 150, 41, 25));
        comboBox_LED_SET = new QComboBox(groupBox);
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->addItem(QString());
        comboBox_LED_SET->setObjectName(QString::fromUtf8("comboBox_LED_SET"));
        comboBox_LED_SET->setGeometry(QRect(10, 150, 86, 25));
        COM_ERROR_LED_SET = new QPushButton(groupBox);
        COM_ERROR_LED_SET->setObjectName(QString::fromUtf8("COM_ERROR_LED_SET"));
        COM_ERROR_LED_SET->setGeometry(QRect(290, 240, 211, 25));
        LF = new QPushButton(groupBox);
        LF->setObjectName(QString::fromUtf8("LF"));
        LF->setGeometry(QRect(100, 30, 89, 25));
        RF_STATUS = new QLineEdit(groupBox);
        RF_STATUS->setObjectName(QString::fromUtf8("RF_STATUS"));
        RF_STATUS->setGeometry(QRect(300, 30, 91, 25));
        RF = new QPushButton(groupBox);
        RF->setObjectName(QString::fromUtf8("RF"));
        RF->setGeometry(QRect(400, 30, 89, 25));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(260, 200, 21, 21));
        comboBox_LF = new QComboBox(groupBox);
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->addItem(QString());
        comboBox_LF->setObjectName(QString::fromUtf8("comboBox_LF"));
        comboBox_LF->setGeometry(QRect(10, 30, 86, 25));
        SET_B = new QLineEdit(groupBox);
        SET_B->setObjectName(QString::fromUtf8("SET_B"));
        SET_B->setGeometry(QRect(210, 150, 41, 25));
        SET_B_ERROR = new QLineEdit(groupBox);
        SET_B_ERROR->setObjectName(QString::fromUtf8("SET_B_ERROR"));
        SET_B_ERROR->setGeometry(QRect(210, 240, 41, 25));
        SET_G_ERROR = new QLineEdit(groupBox);
        SET_G_ERROR->setObjectName(QString::fromUtf8("SET_G_ERROR"));
        SET_G_ERROR->setGeometry(QRect(160, 240, 41, 25));
        LR_STATUS = new QLineEdit(groupBox);
        LR_STATUS->setObjectName(QString::fromUtf8("LR_STATUS"));
        LR_STATUS->setGeometry(QRect(200, 70, 91, 25));
        SET_R_ERROR = new QLineEdit(groupBox);
        SET_R_ERROR->setObjectName(QString::fromUtf8("SET_R_ERROR"));
        SET_R_ERROR->setGeometry(QRect(110, 240, 41, 25));
        comboBox_LR = new QComboBox(groupBox);
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->addItem(QString());
        comboBox_LR->setObjectName(QString::fromUtf8("comboBox_LR"));
        comboBox_LR->setGeometry(QRect(10, 70, 86, 25));
        comboBox_RF = new QComboBox(groupBox);
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->addItem(QString());
        comboBox_RF->setObjectName(QString::fromUtf8("comboBox_RF"));
        comboBox_RF->setGeometry(QRect(490, 30, 86, 25));
        LR = new QPushButton(groupBox);
        LR->setObjectName(QString::fromUtf8("LR"));
        LR->setGeometry(QRect(100, 70, 89, 25));
        RR_STATUS = new QLineEdit(groupBox);
        RR_STATUS->setObjectName(QString::fromUtf8("RR_STATUS"));
        RR_STATUS->setGeometry(QRect(300, 70, 91, 25));
        comboBox_RR = new QComboBox(groupBox);
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->addItem(QString());
        comboBox_RR->setObjectName(QString::fromUtf8("comboBox_RR"));
        comboBox_RR->setGeometry(QRect(490, 70, 86, 25));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(220, 120, 67, 21));
        LED_COLOR_SET = new QPushButton(groupBox);
        LED_COLOR_SET->setObjectName(QString::fromUtf8("LED_COLOR_SET"));
        LED_COLOR_SET->setGeometry(QRect(290, 150, 211, 25));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(540, 120, 67, 21));
        comboBox_LF_2 = new QComboBox(groupBox);
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->addItem(QString());
        comboBox_LF_2->setObjectName(QString::fromUtf8("comboBox_LF_2"));
        comboBox_LF_2->setGeometry(QRect(540, 150, 201, 25));
        PRESET_CONTROL = new QPushButton(groupBox);
        PRESET_CONTROL->setObjectName(QString::fromUtf8("PRESET_CONTROL"));
        PRESET_CONTROL->setGeometry(QRect(760, 150, 121, 25));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(20, 330, 591, 321));
        BTN_ORGO_INIT = new QPushButton(groupBox_2);
        BTN_ORGO_INIT->setObjectName(QString::fromUtf8("BTN_ORGO_INIT"));
        BTN_ORGO_INIT->setGeometry(QRect(20, 40, 101, 51));
        BTN_ORGO_STOP = new QPushButton(groupBox_2);
        BTN_ORGO_STOP->setObjectName(QString::fromUtf8("BTN_ORGO_STOP"));
        BTN_ORGO_STOP->setGeometry(QRect(450, 40, 101, 71));
        BTN_ORGO_STOP->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 171, 171);"));
        BTN_ORGO_UP = new QPushButton(groupBox_2);
        BTN_ORGO_UP->setObjectName(QString::fromUtf8("BTN_ORGO_UP"));
        BTN_ORGO_UP->setGeometry(QRect(450, 200, 101, 41));
        BTN_ORGO_DOWN = new QPushButton(groupBox_2);
        BTN_ORGO_DOWN->setObjectName(QString::fromUtf8("BTN_ORGO_DOWN"));
        BTN_ORGO_DOWN->setGeometry(QRect(450, 250, 101, 41));
        BTN_ORGO_GOTO = new QPushButton(groupBox_2);
        BTN_ORGO_GOTO->setObjectName(QString::fromUtf8("BTN_ORGO_GOTO"));
        BTN_ORGO_GOTO->setGeometry(QRect(290, 50, 101, 41));
        LE_ORGO_GOTO = new QLineEdit(groupBox_2);
        LE_ORGO_GOTO->setObjectName(QString::fromUtf8("LE_ORGO_GOTO"));
        LE_ORGO_GOTO->setGeometry(QRect(190, 50, 91, 41));
        QFont font;
        font.setPointSize(13);
        LE_ORGO_GOTO->setFont(font);
        label_6 = new QLabel(groupBox_2);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(190, 90, 91, 20));
        label_6->setAlignment(Qt::AlignCenter);
        LE_ORGO_ON_INIT = new QLineEdit(groupBox_2);
        LE_ORGO_ON_INIT->setObjectName(QString::fromUtf8("LE_ORGO_ON_INIT"));
        LE_ORGO_ON_INIT->setGeometry(QRect(20, 160, 81, 31));
        LE_ORGO_ON_INIT->setAlignment(Qt::AlignCenter);
        LE_ORGO_ON_INIT->setReadOnly(true);
        label_7 = new QLabel(groupBox_2);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(20, 140, 81, 17));
        label_7->setAlignment(Qt::AlignCenter);
        LE_ORGO_INIT_DONE = new QLineEdit(groupBox_2);
        LE_ORGO_INIT_DONE->setObjectName(QString::fromUtf8("LE_ORGO_INIT_DONE"));
        LE_ORGO_INIT_DONE->setGeometry(QRect(20, 190, 81, 31));
        LE_ORGO_INIT_DONE->setAlignment(Qt::AlignCenter);
        LE_ORGO_INIT_DONE->setReadOnly(true);
        LE_ORGO_POS_1 = new QLineEdit(groupBox_2);
        LE_ORGO_POS_1->setObjectName(QString::fromUtf8("LE_ORGO_POS_1"));
        LE_ORGO_POS_1->setGeometry(QRect(240, 160, 81, 31));
        LE_ORGO_POS_1->setFont(font);
        LE_ORGO_POS_1->setReadOnly(true);
        LE_ORGO_POS_2 = new QLineEdit(groupBox_2);
        LE_ORGO_POS_2->setObjectName(QString::fromUtf8("LE_ORGO_POS_2"));
        LE_ORGO_POS_2->setGeometry(QRect(340, 160, 81, 31));
        LE_ORGO_POS_2->setFont(font);
        LE_ORGO_POS_2->setReadOnly(true);
        label_9 = new QLabel(groupBox_2);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(240, 140, 81, 21));
        label_9->setAlignment(Qt::AlignCenter);
        label_10 = new QLabel(groupBox_2);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(340, 140, 81, 21));
        label_10->setAlignment(Qt::AlignCenter);
        label_11 = new QLabel(groupBox_2);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(130, 140, 81, 17));
        label_11->setAlignment(Qt::AlignCenter);
        LE_ORGO_MOVING_UP = new QLineEdit(groupBox_2);
        LE_ORGO_MOVING_UP->setObjectName(QString::fromUtf8("LE_ORGO_MOVING_UP"));
        LE_ORGO_MOVING_UP->setGeometry(QRect(130, 160, 81, 31));
        LE_ORGO_MOVING_UP->setAlignment(Qt::AlignCenter);
        LE_ORGO_MOVING_UP->setReadOnly(true);
        LE_ORGO_MOVING_STOP = new QLineEdit(groupBox_2);
        LE_ORGO_MOVING_STOP->setObjectName(QString::fromUtf8("LE_ORGO_MOVING_STOP"));
        LE_ORGO_MOVING_STOP->setGeometry(QRect(130, 220, 81, 31));
        LE_ORGO_MOVING_STOP->setAlignment(Qt::AlignCenter);
        LE_ORGO_MOVING_STOP->setReadOnly(true);
        LE_ORGO_MOVING_DOWN = new QLineEdit(groupBox_2);
        LE_ORGO_MOVING_DOWN->setObjectName(QString::fromUtf8("LE_ORGO_MOVING_DOWN"));
        LE_ORGO_MOVING_DOWN->setGeometry(QRect(130, 190, 81, 31));
        LE_ORGO_MOVING_DOWN->setAlignment(Qt::AlignCenter);
        LE_ORGO_MOVING_DOWN->setReadOnly(true);
        LE_ORGO_TOP_1 = new QLineEdit(groupBox_2);
        LE_ORGO_TOP_1->setObjectName(QString::fromUtf8("LE_ORGO_TOP_1"));
        LE_ORGO_TOP_1->setGeometry(QRect(240, 200, 81, 31));
        LE_ORGO_TOP_1->setFont(font);
        LE_ORGO_TOP_1->setAlignment(Qt::AlignCenter);
        LE_ORGO_TOP_1->setReadOnly(true);
        LE_ORGO_MIDDLE_1 = new QLineEdit(groupBox_2);
        LE_ORGO_MIDDLE_1->setObjectName(QString::fromUtf8("LE_ORGO_MIDDLE_1"));
        LE_ORGO_MIDDLE_1->setGeometry(QRect(240, 230, 81, 31));
        LE_ORGO_MIDDLE_1->setFont(font);
        LE_ORGO_MIDDLE_1->setAlignment(Qt::AlignCenter);
        LE_ORGO_MIDDLE_1->setReadOnly(true);
        LE_ORGO_BOTTOM_1 = new QLineEdit(groupBox_2);
        LE_ORGO_BOTTOM_1->setObjectName(QString::fromUtf8("LE_ORGO_BOTTOM_1"));
        LE_ORGO_BOTTOM_1->setGeometry(QRect(240, 260, 81, 31));
        LE_ORGO_BOTTOM_1->setFont(font);
        LE_ORGO_BOTTOM_1->setAlignment(Qt::AlignCenter);
        LE_ORGO_BOTTOM_1->setReadOnly(true);
        LE_ORGO_BOTTOM_2 = new QLineEdit(groupBox_2);
        LE_ORGO_BOTTOM_2->setObjectName(QString::fromUtf8("LE_ORGO_BOTTOM_2"));
        LE_ORGO_BOTTOM_2->setGeometry(QRect(340, 260, 81, 31));
        LE_ORGO_BOTTOM_2->setFont(font);
        LE_ORGO_BOTTOM_2->setAlignment(Qt::AlignCenter);
        LE_ORGO_BOTTOM_2->setReadOnly(true);
        LE_ORGO_TOP_2 = new QLineEdit(groupBox_2);
        LE_ORGO_TOP_2->setObjectName(QString::fromUtf8("LE_ORGO_TOP_2"));
        LE_ORGO_TOP_2->setGeometry(QRect(340, 200, 81, 31));
        LE_ORGO_TOP_2->setFont(font);
        LE_ORGO_TOP_2->setAlignment(Qt::AlignCenter);
        LE_ORGO_TOP_2->setReadOnly(true);
        LE_ORGO_MIDDLE_2 = new QLineEdit(groupBox_2);
        LE_ORGO_MIDDLE_2->setObjectName(QString::fromUtf8("LE_ORGO_MIDDLE_2"));
        LE_ORGO_MIDDLE_2->setGeometry(QRect(340, 230, 81, 31));
        LE_ORGO_MIDDLE_2->setFont(font);
        LE_ORGO_MIDDLE_2->setAlignment(Qt::AlignCenter);
        LE_ORGO_MIDDLE_2->setReadOnly(true);
        BT_CLEAR_ALRAM = new QPushButton(centralwidget);
        BT_CLEAR_ALRAM->setObjectName(QString::fromUtf8("BT_CLEAR_ALRAM"));
        BT_CLEAR_ALRAM->setGeometry(QRect(810, 360, 111, 31));
        alram0 = new QLineEdit(centralwidget);
        alram0->setObjectName(QString::fromUtf8("alram0"));
        alram0->setGeometry(QRect(790, 410, 113, 25));
        alram1 = new QLineEdit(centralwidget);
        alram1->setObjectName(QString::fromUtf8("alram1"));
        alram1->setGeometry(QRect(790, 450, 113, 25));
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(680, 410, 111, 20));
        label_12->setAlignment(Qt::AlignCenter);
        label_13 = new QLabel(centralwidget);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(680, 450, 111, 20));
        label_13->setAlignment(Qt::AlignCenter);
        alram_bar = new QLineEdit(centralwidget);
        alram_bar->setObjectName(QString::fromUtf8("alram_bar"));
        alram_bar->setGeometry(QRect(680, 360, 113, 25));
        BTN_SIMULATION = new QPushButton(centralwidget);
        BTN_SIMULATION->setObjectName(QString::fromUtf8("BTN_SIMULATION"));
        BTN_SIMULATION->setGeometry(QRect(740, 550, 101, 51));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 976, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "LED", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "default:5s", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "G", nullptr));
        RR->setText(QCoreApplication::translate("MainWindow", "RR", nullptr));
        HEART_BEAT_SET->setText(QCoreApplication::translate("MainWindow", "HEART_BEAT_PERIOD_SET", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "R", nullptr));
        comboBox_LED_SET->setItemText(0, QCoreApplication::translate("MainWindow", "RED", nullptr));
        comboBox_LED_SET->setItemText(1, QCoreApplication::translate("MainWindow", "ORANGE", nullptr));
        comboBox_LED_SET->setItemText(2, QCoreApplication::translate("MainWindow", "YELLOW", nullptr));
        comboBox_LED_SET->setItemText(3, QCoreApplication::translate("MainWindow", "GREEN", nullptr));
        comboBox_LED_SET->setItemText(4, QCoreApplication::translate("MainWindow", "BLUE", nullptr));
        comboBox_LED_SET->setItemText(5, QCoreApplication::translate("MainWindow", "PURPLE", nullptr));
        comboBox_LED_SET->setItemText(6, QCoreApplication::translate("MainWindow", "NONE", nullptr));

        COM_ERROR_LED_SET->setText(QCoreApplication::translate("MainWindow", "SET_COM_ERROR_LED_SET", nullptr));
        LF->setText(QCoreApplication::translate("MainWindow", "LF", nullptr));
        RF->setText(QCoreApplication::translate("MainWindow", "RF", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "s", nullptr));
        comboBox_LF->setItemText(0, QCoreApplication::translate("MainWindow", "RED", nullptr));
        comboBox_LF->setItemText(1, QCoreApplication::translate("MainWindow", "ORANGE", nullptr));
        comboBox_LF->setItemText(2, QCoreApplication::translate("MainWindow", "YELLOW", nullptr));
        comboBox_LF->setItemText(3, QCoreApplication::translate("MainWindow", "GREEN", nullptr));
        comboBox_LF->setItemText(4, QCoreApplication::translate("MainWindow", "BLUE", nullptr));
        comboBox_LF->setItemText(5, QCoreApplication::translate("MainWindow", "PURPLE", nullptr));
        comboBox_LF->setItemText(6, QCoreApplication::translate("MainWindow", "NONE", nullptr));

        comboBox_LR->setItemText(0, QCoreApplication::translate("MainWindow", "RED", nullptr));
        comboBox_LR->setItemText(1, QCoreApplication::translate("MainWindow", "ORANGE", nullptr));
        comboBox_LR->setItemText(2, QCoreApplication::translate("MainWindow", "YELLO", nullptr));
        comboBox_LR->setItemText(3, QCoreApplication::translate("MainWindow", "GREEN", nullptr));
        comboBox_LR->setItemText(4, QCoreApplication::translate("MainWindow", "BLUE", nullptr));
        comboBox_LR->setItemText(5, QCoreApplication::translate("MainWindow", "PURPLE", nullptr));
        comboBox_LR->setItemText(6, QCoreApplication::translate("MainWindow", "NONE", nullptr));

        comboBox_RF->setItemText(0, QCoreApplication::translate("MainWindow", "RED", nullptr));
        comboBox_RF->setItemText(1, QCoreApplication::translate("MainWindow", "ORANGE", nullptr));
        comboBox_RF->setItemText(2, QCoreApplication::translate("MainWindow", "YELLO", nullptr));
        comboBox_RF->setItemText(3, QCoreApplication::translate("MainWindow", "GREEN", nullptr));
        comboBox_RF->setItemText(4, QCoreApplication::translate("MainWindow", "BLUE", nullptr));
        comboBox_RF->setItemText(5, QCoreApplication::translate("MainWindow", "PURPLE", nullptr));
        comboBox_RF->setItemText(6, QCoreApplication::translate("MainWindow", "NONE", nullptr));

        LR->setText(QCoreApplication::translate("MainWindow", "LR", nullptr));
        comboBox_RR->setItemText(0, QCoreApplication::translate("MainWindow", "RED", nullptr));
        comboBox_RR->setItemText(1, QCoreApplication::translate("MainWindow", "ORANGE", nullptr));
        comboBox_RR->setItemText(2, QCoreApplication::translate("MainWindow", "YELLO", nullptr));
        comboBox_RR->setItemText(3, QCoreApplication::translate("MainWindow", "GREEN", nullptr));
        comboBox_RR->setItemText(4, QCoreApplication::translate("MainWindow", "BLUE", nullptr));
        comboBox_RR->setItemText(5, QCoreApplication::translate("MainWindow", "PURPLE", nullptr));
        comboBox_RR->setItemText(6, QCoreApplication::translate("MainWindow", "NONE", nullptr));

        label_3->setText(QCoreApplication::translate("MainWindow", "B", nullptr));
        LED_COLOR_SET->setText(QCoreApplication::translate("MainWindow", "LED_COLOR_SET", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Preset", nullptr));
        comboBox_LF_2->setItemText(0, QCoreApplication::translate("MainWindow", "IDEL_auto", nullptr));
        comboBox_LF_2->setItemText(1, QCoreApplication::translate("MainWindow", "IDEL_manual", nullptr));
        comboBox_LF_2->setItemText(2, QCoreApplication::translate("MainWindow", "IDEL_qa_mode", nullptr));
        comboBox_LF_2->setItemText(3, QCoreApplication::translate("MainWindow", "IDEL_low_battery", nullptr));
        comboBox_LF_2->setItemText(4, QCoreApplication::translate("MainWindow", "IDEL_robot_saving", nullptr));
        comboBox_LF_2->setItemText(5, QCoreApplication::translate("MainWindow", "NAVIGATION_navi", nullptr));
        comboBox_LF_2->setItemText(6, QCoreApplication::translate("MainWindow", "NAVIGATION_navi_v2v", nullptr));
        comboBox_LF_2->setItemText(7, QCoreApplication::translate("MainWindow", "NAVIGATION_navi_bettery_low", nullptr));
        comboBox_LF_2->setItemText(8, QCoreApplication::translate("MainWindow", "NAVIGATION_navi_v2v_bettery_low", nullptr));
        comboBox_LF_2->setItemText(9, QCoreApplication::translate("MainWindow", "NAVIGATION_navi_noplan", nullptr));
        comboBox_LF_2->setItemText(10, QCoreApplication::translate("MainWindow", "DOCKING_docking_on", nullptr));
        comboBox_LF_2->setItemText(11, QCoreApplication::translate("MainWindow", "DOCKING_docking_v2v", nullptr));
        comboBox_LF_2->setItemText(12, QCoreApplication::translate("MainWindow", "DOCKING_docking_bettery_low", nullptr));
        comboBox_LF_2->setItemText(13, QCoreApplication::translate("MainWindow", "DOCKING_docking_error", nullptr));
        comboBox_LF_2->setItemText(14, QCoreApplication::translate("MainWindow", "MISSION_v2v_bettery_low", nullptr));
        comboBox_LF_2->setItemText(15, QCoreApplication::translate("MainWindow", "MISSION_operation", nullptr));
        comboBox_LF_2->setItemText(16, QCoreApplication::translate("MainWindow", "MISSION_qr", nullptr));
        comboBox_LF_2->setItemText(17, QCoreApplication::translate("MainWindow", "MISSION_charge", nullptr));

        PRESET_CONTROL->setText(QCoreApplication::translate("MainWindow", "Preset Control", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "LIFT", nullptr));
        BTN_ORGO_INIT->setText(QCoreApplication::translate("MainWindow", "Init", nullptr));
        BTN_ORGO_STOP->setText(QCoreApplication::translate("MainWindow", "Stop", nullptr));
        BTN_ORGO_UP->setText(QCoreApplication::translate("MainWindow", "Up", nullptr));
        BTN_ORGO_DOWN->setText(QCoreApplication::translate("MainWindow", "Down", nullptr));
        BTN_ORGO_GOTO->setText(QCoreApplication::translate("MainWindow", "Goto", nullptr));
        LE_ORGO_GOTO->setText(QCoreApplication::translate("MainWindow", "1000", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "(0~2014)", nullptr));
        LE_ORGO_ON_INIT->setText(QCoreApplication::translate("MainWindow", "On Init", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Init", nullptr));
        LE_ORGO_INIT_DONE->setText(QCoreApplication::translate("MainWindow", "Init Done", nullptr));
        LE_ORGO_POS_1->setText(QCoreApplication::translate("MainWindow", "1000", nullptr));
        LE_ORGO_POS_2->setText(QCoreApplication::translate("MainWindow", "1000", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Pos 1", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Pos 2", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "Moving", nullptr));
        LE_ORGO_MOVING_UP->setText(QCoreApplication::translate("MainWindow", "Up", nullptr));
        LE_ORGO_MOVING_STOP->setText(QCoreApplication::translate("MainWindow", "Stop", nullptr));
        LE_ORGO_MOVING_DOWN->setText(QCoreApplication::translate("MainWindow", "Down", nullptr));
        LE_ORGO_TOP_1->setText(QCoreApplication::translate("MainWindow", "Top", nullptr));
        LE_ORGO_MIDDLE_1->setText(QCoreApplication::translate("MainWindow", "Middle", nullptr));
        LE_ORGO_BOTTOM_1->setText(QCoreApplication::translate("MainWindow", "Bottom", nullptr));
        LE_ORGO_BOTTOM_2->setText(QCoreApplication::translate("MainWindow", "Bottom", nullptr));
        LE_ORGO_TOP_2->setText(QCoreApplication::translate("MainWindow", "Top", nullptr));
        LE_ORGO_MIDDLE_2->setText(QCoreApplication::translate("MainWindow", "Middle", nullptr));
        BT_CLEAR_ALRAM->setText(QCoreApplication::translate("MainWindow", "alram clear", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "alram code0", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "alram code1", nullptr));
        BTN_SIMULATION->setText(QCoreApplication::translate("MainWindow", "SIMU", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
