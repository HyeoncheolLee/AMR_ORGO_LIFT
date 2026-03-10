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
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox;
    QComboBox *CB_CAN_PORT;
    QComboBox *CB_TARGET_NODE;
    QPushButton *BTN_CONNECT;
    QGroupBox *groupBox_2;
    QSpinBox *SB_POLL_TIME;
    QCheckBox *CHK_POLL_STAT;
    QCheckBox *CHK_POLL_ALARM;
    QCheckBox *CHK_POLL_POS;
    QCheckBox *CHK_POLL_CUR;
    QGroupBox *groupBox_5;
    QLabel *label_7;
    QLabel *LBL_MAIN_STAT_INIT;
    QLineEdit *LE_MAIN_CUR_1;
    QLineEdit *LE_MAIN_ALARM_CODE;
    QLabel *LBL_MAIN_STAT_ALARM;
    QLabel *label_3;
    QLineEdit *LE_MAIN_CUR_2;
    QLineEdit *LE_MAIN_POS_1;
    QLabel *label_2;
    QLabel *label_4;
    QLineEdit *LE_MAIN_POS_2;
    QLabel *label;
    QGroupBox *groupBox_6;
    QLabel *label_19;
    QLabel *LBL_SUB_STAT_INIT;
    QLineEdit *LE_SUB_CUR_1;
    QLineEdit *LE_SUB_ALARM_CODE;
    QLabel *LBL_SUB_STAT_ALARM;
    QLabel *label_20;
    QLineEdit *LE_SUB_CUR_2;
    QLineEdit *LE_SUB_POS_1;
    QLabel *label_21;
    QLabel *label_22;
    QLineEdit *LE_SUB_POS_2;
    QLabel *label_23;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout;
    QPushButton *BTN_CMD_INIT;
    QPushButton *BTN_CMD_UP;
    QPushButton *BTN_CMD_EMG;
    QPushButton *BTN_CMD_DOWN;
    QPushButton *BTN_CMD_EMG_CLEAR;
    QPushButton *BTN_CMD_STOP;
    QPushButton *BTN_CMD_ALARM_CLEAR;
    QGroupBox *groupBox_4;
    QGridLayout *gridLayout_3;
    QLabel *label_5;
    QSpinBox *LE_INPUT_TARGET_POS;
    QPushButton *BTN_CMD_MOVE;
    QLabel *label_6;
    QPushButton *BTN_CMD_JOG_RUN;
    QSpinBox *LE_INPUT_JOG_DUTY;
    QTabWidget *tabWidget;
    QWidget *tab;
    QLineEdit *LE_PARAM_TOP;
    QLabel *label_8;
    QLabel *label_9;
    QLineEdit *LE_PARAM_INIT_DUTY;
    QLabel *label_13;
    QLineEdit *LE_PARAM_DECEL_TIME;
    QLineEdit *LE_PARAM_MAX_DUTY;
    QLabel *label_12;
    QLineEdit *LE_PARAM_ACCEL_DUTY;
    QLabel *label_10;
    QLabel *label_11;
    QLineEdit *LE_PARAM_DIFF_ERR;
    QPushButton *BTN_MCU_RESET;
    QPushButton *BTN_PARAM_WRITE;
    QPushButton *BTN_PARAM_READ;
    QWidget *tab_2;
    QListWidget *LW_ALARM_HISTORY;
    QPushButton *BTN_ALARM_HIST_CLEAR;
    QPushButton *BTN_ALARM_HIST_READ;
    QWidget *tab_3;
    QSpinBox *SB_TEST_POS1;
    QLabel *label_14;
    QSpinBox *SB_TEST_POS2;
    QLabel *label_15;
    QSpinBox *SB_TEST_DELAY;
    QLabel *label_16;
    QSpinBox *SB_TEST_COUNT;
    QLabel *label_17;
    QLineEdit *LE_TEST_CURRENT_COUNT;
    QLabel *label_18;
    QPushButton *BTN_TEST_START;
    QWidget *tab_4;
    QPlainTextEdit *TE_DEBUG_LOG;
    QCheckBox *CHK_DEBUG_HIDE_POLL;
    QPushButton *BTN_DEBUG_CLEAR;
    QPushButton *BTN_DEBUG_SAVE_CSV;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1084, 657);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 0, 381, 71));
        CB_CAN_PORT = new QComboBox(groupBox);
        CB_CAN_PORT->addItem(QString());
        CB_CAN_PORT->setObjectName(QString::fromUtf8("CB_CAN_PORT"));
        CB_CAN_PORT->setGeometry(QRect(12, 33, 111, 25));
        CB_TARGET_NODE = new QComboBox(groupBox);
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->addItem(QString());
        CB_TARGET_NODE->setObjectName(QString::fromUtf8("CB_TARGET_NODE"));
        CB_TARGET_NODE->setGeometry(QRect(140, 33, 111, 25));
        BTN_CONNECT = new QPushButton(groupBox);
        BTN_CONNECT->setObjectName(QString::fromUtf8("BTN_CONNECT"));
        BTN_CONNECT->setGeometry(QRect(270, 33, 91, 25));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(10, 80, 1051, 241));
        SB_POLL_TIME = new QSpinBox(groupBox_2);
        SB_POLL_TIME->setObjectName(QString::fromUtf8("SB_POLL_TIME"));
        SB_POLL_TIME->setGeometry(QRect(12, 34, 72, 26));
        SB_POLL_TIME->setMaximum(100);
        SB_POLL_TIME->setSingleStep(10);
        SB_POLL_TIME->setValue(10);
        CHK_POLL_STAT = new QCheckBox(groupBox_2);
        CHK_POLL_STAT->setObjectName(QString::fromUtf8("CHK_POLL_STAT"));
        CHK_POLL_STAT->setGeometry(QRect(90, 32, 81, 29));
        CHK_POLL_STAT->setChecked(true);
        CHK_POLL_ALARM = new QCheckBox(groupBox_2);
        CHK_POLL_ALARM->setObjectName(QString::fromUtf8("CHK_POLL_ALARM"));
        CHK_POLL_ALARM->setGeometry(QRect(180, 32, 53, 29));
        CHK_POLL_ALARM->setChecked(true);
        CHK_POLL_POS = new QCheckBox(groupBox_2);
        CHK_POLL_POS->setObjectName(QString::fromUtf8("CHK_POLL_POS"));
        CHK_POLL_POS->setGeometry(QRect(240, 32, 53, 29));
        CHK_POLL_POS->setChecked(true);
        CHK_POLL_CUR = new QCheckBox(groupBox_2);
        CHK_POLL_CUR->setObjectName(QString::fromUtf8("CHK_POLL_CUR"));
        CHK_POLL_CUR->setGeometry(QRect(300, 32, 53, 29));
        CHK_POLL_CUR->setChecked(true);
        groupBox_5 = new QGroupBox(groupBox_2);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        groupBox_5->setGeometry(QRect(10, 80, 421, 151));
        label_7 = new QLabel(groupBox_5);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(20, 120, 45, 17));
        LBL_MAIN_STAT_INIT = new QLabel(groupBox_5);
        LBL_MAIN_STAT_INIT->setObjectName(QString::fromUtf8("LBL_MAIN_STAT_INIT"));
        LBL_MAIN_STAT_INIT->setGeometry(QRect(228, 120, 101, 23));
        LBL_MAIN_STAT_INIT->setFrameShape(QFrame::StyledPanel);
        LBL_MAIN_STAT_INIT->setAlignment(Qt::AlignCenter);
        LE_MAIN_CUR_1 = new QLineEdit(groupBox_5);
        LE_MAIN_CUR_1->setObjectName(QString::fromUtf8("LE_MAIN_CUR_1"));
        LE_MAIN_CUR_1->setGeometry(QRect(90, 80, 107, 25));
        LE_MAIN_CUR_1->setReadOnly(true);
        LE_MAIN_ALARM_CODE = new QLineEdit(groupBox_5);
        LE_MAIN_ALARM_CODE->setObjectName(QString::fromUtf8("LE_MAIN_ALARM_CODE"));
        LE_MAIN_ALARM_CODE->setGeometry(QRect(90, 120, 107, 25));
        LBL_MAIN_STAT_ALARM = new QLabel(groupBox_5);
        LBL_MAIN_STAT_ALARM->setObjectName(QString::fromUtf8("LBL_MAIN_STAT_ALARM"));
        LBL_MAIN_STAT_ALARM->setGeometry(QRect(348, 120, 41, 23));
        LBL_MAIN_STAT_ALARM->setFrameShape(QFrame::StyledPanel);
        LBL_MAIN_STAT_ALARM->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(groupBox_5);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 80, 41, 17));
        LE_MAIN_CUR_2 = new QLineEdit(groupBox_5);
        LE_MAIN_CUR_2->setObjectName(QString::fromUtf8("LE_MAIN_CUR_2"));
        LE_MAIN_CUR_2->setGeometry(QRect(290, 80, 108, 25));
        LE_MAIN_CUR_2->setReadOnly(true);
        LE_MAIN_POS_1 = new QLineEdit(groupBox_5);
        LE_MAIN_POS_1->setObjectName(QString::fromUtf8("LE_MAIN_POS_1"));
        LE_MAIN_POS_1->setGeometry(QRect(90, 40, 107, 25));
        LE_MAIN_POS_1->setReadOnly(true);
        label_2 = new QLabel(groupBox_5);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(220, 40, 41, 17));
        label_4 = new QLabel(groupBox_5);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(220, 80, 41, 17));
        LE_MAIN_POS_2 = new QLineEdit(groupBox_5);
        LE_MAIN_POS_2->setObjectName(QString::fromUtf8("LE_MAIN_POS_2"));
        LE_MAIN_POS_2->setGeometry(QRect(290, 40, 108, 25));
        LE_MAIN_POS_2->setReadOnly(true);
        label = new QLabel(groupBox_5);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 40, 41, 17));
        groupBox_6 = new QGroupBox(groupBox_2);
        groupBox_6->setObjectName(QString::fromUtf8("groupBox_6"));
        groupBox_6->setGeometry(QRect(450, 80, 421, 151));
        label_19 = new QLabel(groupBox_6);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setGeometry(QRect(20, 120, 45, 17));
        LBL_SUB_STAT_INIT = new QLabel(groupBox_6);
        LBL_SUB_STAT_INIT->setObjectName(QString::fromUtf8("LBL_SUB_STAT_INIT"));
        LBL_SUB_STAT_INIT->setGeometry(QRect(228, 120, 101, 23));
        LBL_SUB_STAT_INIT->setFrameShape(QFrame::StyledPanel);
        LBL_SUB_STAT_INIT->setAlignment(Qt::AlignCenter);
        LE_SUB_CUR_1 = new QLineEdit(groupBox_6);
        LE_SUB_CUR_1->setObjectName(QString::fromUtf8("LE_SUB_CUR_1"));
        LE_SUB_CUR_1->setGeometry(QRect(90, 80, 107, 25));
        LE_SUB_CUR_1->setReadOnly(true);
        LE_SUB_ALARM_CODE = new QLineEdit(groupBox_6);
        LE_SUB_ALARM_CODE->setObjectName(QString::fromUtf8("LE_SUB_ALARM_CODE"));
        LE_SUB_ALARM_CODE->setGeometry(QRect(90, 120, 107, 25));
        LBL_SUB_STAT_ALARM = new QLabel(groupBox_6);
        LBL_SUB_STAT_ALARM->setObjectName(QString::fromUtf8("LBL_SUB_STAT_ALARM"));
        LBL_SUB_STAT_ALARM->setGeometry(QRect(348, 120, 41, 23));
        LBL_SUB_STAT_ALARM->setFrameShape(QFrame::StyledPanel);
        LBL_SUB_STAT_ALARM->setAlignment(Qt::AlignCenter);
        label_20 = new QLabel(groupBox_6);
        label_20->setObjectName(QString::fromUtf8("label_20"));
        label_20->setGeometry(QRect(20, 80, 41, 17));
        LE_SUB_CUR_2 = new QLineEdit(groupBox_6);
        LE_SUB_CUR_2->setObjectName(QString::fromUtf8("LE_SUB_CUR_2"));
        LE_SUB_CUR_2->setGeometry(QRect(290, 80, 108, 25));
        LE_SUB_CUR_2->setReadOnly(true);
        LE_SUB_POS_1 = new QLineEdit(groupBox_6);
        LE_SUB_POS_1->setObjectName(QString::fromUtf8("LE_SUB_POS_1"));
        LE_SUB_POS_1->setGeometry(QRect(90, 40, 107, 25));
        LE_SUB_POS_1->setReadOnly(true);
        label_21 = new QLabel(groupBox_6);
        label_21->setObjectName(QString::fromUtf8("label_21"));
        label_21->setGeometry(QRect(220, 40, 41, 17));
        label_22 = new QLabel(groupBox_6);
        label_22->setObjectName(QString::fromUtf8("label_22"));
        label_22->setGeometry(QRect(220, 80, 41, 17));
        LE_SUB_POS_2 = new QLineEdit(groupBox_6);
        LE_SUB_POS_2->setObjectName(QString::fromUtf8("LE_SUB_POS_2"));
        LE_SUB_POS_2->setGeometry(QRect(290, 40, 108, 25));
        LE_SUB_POS_2->setReadOnly(true);
        label_23 = new QLabel(groupBox_6);
        label_23->setObjectName(QString::fromUtf8("label_23"));
        label_23->setGeometry(QRect(20, 40, 41, 17));
        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        groupBox_3->setGeometry(QRect(10, 330, 341, 151));
        gridLayout = new QGridLayout(groupBox_3);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        BTN_CMD_INIT = new QPushButton(groupBox_3);
        BTN_CMD_INIT->setObjectName(QString::fromUtf8("BTN_CMD_INIT"));
        BTN_CMD_INIT->setStyleSheet(QString::fromUtf8("background-color: skyblue; color: white; font-weight: bold;"));

        gridLayout->addWidget(BTN_CMD_INIT, 0, 0, 1, 1);

        BTN_CMD_UP = new QPushButton(groupBox_3);
        BTN_CMD_UP->setObjectName(QString::fromUtf8("BTN_CMD_UP"));

        gridLayout->addWidget(BTN_CMD_UP, 0, 1, 1, 1);

        BTN_CMD_EMG = new QPushButton(groupBox_3);
        BTN_CMD_EMG->setObjectName(QString::fromUtf8("BTN_CMD_EMG"));
        BTN_CMD_EMG->setStyleSheet(QString::fromUtf8("background-color: red; color: white; font-weight: bold;"));

        gridLayout->addWidget(BTN_CMD_EMG, 1, 0, 1, 1);

        BTN_CMD_DOWN = new QPushButton(groupBox_3);
        BTN_CMD_DOWN->setObjectName(QString::fromUtf8("BTN_CMD_DOWN"));

        gridLayout->addWidget(BTN_CMD_DOWN, 1, 1, 1, 1);

        BTN_CMD_EMG_CLEAR = new QPushButton(groupBox_3);
        BTN_CMD_EMG_CLEAR->setObjectName(QString::fromUtf8("BTN_CMD_EMG_CLEAR"));
        BTN_CMD_EMG_CLEAR->setStyleSheet(QString::fromUtf8("background-color: blue; color: white; font-weight: bold;"));

        gridLayout->addWidget(BTN_CMD_EMG_CLEAR, 1, 2, 1, 1);

        BTN_CMD_STOP = new QPushButton(groupBox_3);
        BTN_CMD_STOP->setObjectName(QString::fromUtf8("BTN_CMD_STOP"));

        gridLayout->addWidget(BTN_CMD_STOP, 2, 1, 1, 1);

        BTN_CMD_ALARM_CLEAR = new QPushButton(groupBox_3);
        BTN_CMD_ALARM_CLEAR->setObjectName(QString::fromUtf8("BTN_CMD_ALARM_CLEAR"));
        BTN_CMD_ALARM_CLEAR->setStyleSheet(QString::fromUtf8("background-color: blue; color: white; font-weight: bold;"));

        gridLayout->addWidget(BTN_CMD_ALARM_CLEAR, 2, 2, 1, 1);

        groupBox_4 = new QGroupBox(centralwidget);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        groupBox_4->setGeometry(QRect(10, 490, 341, 121));
        gridLayout_3 = new QGridLayout(groupBox_4);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        label_5 = new QLabel(groupBox_4);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout_3->addWidget(label_5, 0, 0, 1, 1);

        LE_INPUT_TARGET_POS = new QSpinBox(groupBox_4);
        LE_INPUT_TARGET_POS->setObjectName(QString::fromUtf8("LE_INPUT_TARGET_POS"));
        LE_INPUT_TARGET_POS->setMaximum(4096);

        gridLayout_3->addWidget(LE_INPUT_TARGET_POS, 0, 1, 1, 1);

        BTN_CMD_MOVE = new QPushButton(groupBox_4);
        BTN_CMD_MOVE->setObjectName(QString::fromUtf8("BTN_CMD_MOVE"));

        gridLayout_3->addWidget(BTN_CMD_MOVE, 0, 2, 1, 1);

        label_6 = new QLabel(groupBox_4);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout_3->addWidget(label_6, 1, 0, 1, 1);

        BTN_CMD_JOG_RUN = new QPushButton(groupBox_4);
        BTN_CMD_JOG_RUN->setObjectName(QString::fromUtf8("BTN_CMD_JOG_RUN"));

        gridLayout_3->addWidget(BTN_CMD_JOG_RUN, 1, 2, 1, 1);

        LE_INPUT_JOG_DUTY = new QSpinBox(groupBox_4);
        LE_INPUT_JOG_DUTY->setObjectName(QString::fromUtf8("LE_INPUT_JOG_DUTY"));
        LE_INPUT_JOG_DUTY->setMinimum(-100);
        LE_INPUT_JOG_DUTY->setMaximum(100);

        gridLayout_3->addWidget(LE_INPUT_JOG_DUTY, 1, 1, 1, 1);

        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(430, 350, 631, 251));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        LE_PARAM_TOP = new QLineEdit(tab);
        LE_PARAM_TOP->setObjectName(QString::fromUtf8("LE_PARAM_TOP"));
        LE_PARAM_TOP->setGeometry(QRect(150, 20, 142, 25));
        label_8 = new QLabel(tab);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(30, 20, 57, 23));
        label_9 = new QLabel(tab);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(30, 60, 65, 23));
        LE_PARAM_INIT_DUTY = new QLineEdit(tab);
        LE_PARAM_INIT_DUTY->setObjectName(QString::fromUtf8("LE_PARAM_INIT_DUTY"));
        LE_PARAM_INIT_DUTY->setGeometry(QRect(150, 100, 142, 25));
        label_13 = new QLabel(tab);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(330, 20, 65, 23));
        LE_PARAM_DECEL_TIME = new QLineEdit(tab);
        LE_PARAM_DECEL_TIME->setObjectName(QString::fromUtf8("LE_PARAM_DECEL_TIME"));
        LE_PARAM_DECEL_TIME->setGeometry(QRect(450, 20, 142, 25));
        LE_PARAM_MAX_DUTY = new QLineEdit(tab);
        LE_PARAM_MAX_DUTY->setObjectName(QString::fromUtf8("LE_PARAM_MAX_DUTY"));
        LE_PARAM_MAX_DUTY->setGeometry(QRect(150, 60, 142, 25));
        label_12 = new QLabel(tab);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(330, 60, 65, 23));
        LE_PARAM_ACCEL_DUTY = new QLineEdit(tab);
        LE_PARAM_ACCEL_DUTY->setObjectName(QString::fromUtf8("LE_PARAM_ACCEL_DUTY"));
        LE_PARAM_ACCEL_DUTY->setGeometry(QRect(450, 60, 142, 25));
        label_10 = new QLabel(tab);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(30, 100, 79, 23));
        label_11 = new QLabel(tab);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(330, 100, 90, 23));
        LE_PARAM_DIFF_ERR = new QLineEdit(tab);
        LE_PARAM_DIFF_ERR->setObjectName(QString::fromUtf8("LE_PARAM_DIFF_ERR"));
        LE_PARAM_DIFF_ERR->setGeometry(QRect(450, 100, 142, 25));
        BTN_MCU_RESET = new QPushButton(tab);
        BTN_MCU_RESET->setObjectName(QString::fromUtf8("BTN_MCU_RESET"));
        BTN_MCU_RESET->setGeometry(QRect(360, 180, 80, 25));
        BTN_MCU_RESET->setStyleSheet(QString::fromUtf8("background-color: red; color: white; font-weight: bold;"));
        BTN_PARAM_WRITE = new QPushButton(tab);
        BTN_PARAM_WRITE->setObjectName(QString::fromUtf8("BTN_PARAM_WRITE"));
        BTN_PARAM_WRITE->setGeometry(QRect(260, 180, 80, 25));
        BTN_PARAM_READ = new QPushButton(tab);
        BTN_PARAM_READ->setObjectName(QString::fromUtf8("BTN_PARAM_READ"));
        BTN_PARAM_READ->setGeometry(QRect(160, 180, 80, 25));
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        LW_ALARM_HISTORY = new QListWidget(tab_2);
        LW_ALARM_HISTORY->setObjectName(QString::fromUtf8("LW_ALARM_HISTORY"));
        LW_ALARM_HISTORY->setGeometry(QRect(10, 10, 451, 201));
        BTN_ALARM_HIST_CLEAR = new QPushButton(tab_2);
        BTN_ALARM_HIST_CLEAR->setObjectName(QString::fromUtf8("BTN_ALARM_HIST_CLEAR"));
        BTN_ALARM_HIST_CLEAR->setGeometry(QRect(480, 50, 111, 25));
        BTN_ALARM_HIST_READ = new QPushButton(tab_2);
        BTN_ALARM_HIST_READ->setObjectName(QString::fromUtf8("BTN_ALARM_HIST_READ"));
        BTN_ALARM_HIST_READ->setGeometry(QRect(480, 10, 111, 25));
        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        SB_TEST_POS1 = new QSpinBox(tab_3);
        SB_TEST_POS1->setObjectName(QString::fromUtf8("SB_TEST_POS1"));
        SB_TEST_POS1->setGeometry(QRect(160, 20, 91, 26));
        label_14 = new QLabel(tab_3);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setGeometry(QRect(20, 20, 40, 17));
        SB_TEST_POS2 = new QSpinBox(tab_3);
        SB_TEST_POS2->setObjectName(QString::fromUtf8("SB_TEST_POS2"));
        SB_TEST_POS2->setGeometry(QRect(160, 60, 91, 26));
        label_15 = new QLabel(tab_3);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setGeometry(QRect(20, 60, 40, 17));
        SB_TEST_DELAY = new QSpinBox(tab_3);
        SB_TEST_DELAY->setObjectName(QString::fromUtf8("SB_TEST_DELAY"));
        SB_TEST_DELAY->setGeometry(QRect(160, 100, 91, 26));
        label_16 = new QLabel(tab_3);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setGeometry(QRect(20, 100, 72, 17));
        SB_TEST_COUNT = new QSpinBox(tab_3);
        SB_TEST_COUNT->setObjectName(QString::fromUtf8("SB_TEST_COUNT"));
        SB_TEST_COUNT->setGeometry(QRect(160, 140, 91, 26));
        label_17 = new QLabel(tab_3);
        label_17->setObjectName(QString::fromUtf8("label_17"));
        label_17->setGeometry(QRect(20, 140, 131, 23));
        LE_TEST_CURRENT_COUNT = new QLineEdit(tab_3);
        LE_TEST_CURRENT_COUNT->setObjectName(QString::fromUtf8("LE_TEST_CURRENT_COUNT"));
        LE_TEST_CURRENT_COUNT->setGeometry(QRect(460, 20, 113, 25));
        LE_TEST_CURRENT_COUNT->setReadOnly(true);
        label_18 = new QLabel(tab_3);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(320, 20, 81, 20));
        BTN_TEST_START = new QPushButton(tab_3);
        BTN_TEST_START->setObjectName(QString::fromUtf8("BTN_TEST_START"));
        BTN_TEST_START->setGeometry(QRect(250, 180, 89, 25));
        tabWidget->addTab(tab_3, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName(QString::fromUtf8("tab_4"));
        TE_DEBUG_LOG = new QPlainTextEdit(tab_4);
        TE_DEBUG_LOG->setObjectName(QString::fromUtf8("TE_DEBUG_LOG"));
        TE_DEBUG_LOG->setGeometry(QRect(10, 10, 501, 181));
        TE_DEBUG_LOG->setReadOnly(true);
        CHK_DEBUG_HIDE_POLL = new QCheckBox(tab_4);
        CHK_DEBUG_HIDE_POLL->setObjectName(QString::fromUtf8("CHK_DEBUG_HIDE_POLL"));
        CHK_DEBUG_HIDE_POLL->setGeometry(QRect(520, 20, 91, 23));
        BTN_DEBUG_CLEAR = new QPushButton(tab_4);
        BTN_DEBUG_CLEAR->setObjectName(QString::fromUtf8("BTN_DEBUG_CLEAR"));
        BTN_DEBUG_CLEAR->setGeometry(QRect(520, 50, 89, 25));
        BTN_DEBUG_SAVE_CSV = new QPushButton(tab_4);
        BTN_DEBUG_SAVE_CSV->setObjectName(QString::fromUtf8("BTN_DEBUG_SAVE_CSV"));
        BTN_DEBUG_SAVE_CSV->setGeometry(QRect(520, 80, 89, 25));
        tabWidget->addTab(tab_4, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1084, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Connection Setup", nullptr));
        CB_CAN_PORT->setItemText(0, QCoreApplication::translate("MainWindow", "/dev/pcan32", nullptr));

        CB_TARGET_NODE->setItemText(0, QCoreApplication::translate("MainWindow", "All (0x30)", nullptr));
        CB_TARGET_NODE->setItemText(1, QCoreApplication::translate("MainWindow", "Single (0x27)", nullptr));
        CB_TARGET_NODE->setItemText(2, QCoreApplication::translate("MainWindow", "Main (0x31)", nullptr));
        CB_TARGET_NODE->setItemText(3, QCoreApplication::translate("MainWindow", "Sub1 (0x32)", nullptr));
        CB_TARGET_NODE->setItemText(4, QCoreApplication::translate("MainWindow", "Sub2 (0x33)", nullptr));
        CB_TARGET_NODE->setItemText(5, QCoreApplication::translate("MainWindow", "Sub3 (0x34)", nullptr));

        BTN_CONNECT->setText(QCoreApplication::translate("MainWindow", "Connect", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Monitoring", nullptr));
        SB_POLL_TIME->setSuffix(QCoreApplication::translate("MainWindow", "ms", nullptr));
        CHK_POLL_STAT->setText(QCoreApplication::translate("MainWindow", "\354\203\201\355\203\234\354\240\225\353\263\264", nullptr));
        CHK_POLL_ALARM->setText(QCoreApplication::translate("MainWindow", "\354\225\214\353\236\214", nullptr));
        CHK_POLL_POS->setText(QCoreApplication::translate("MainWindow", "\354\234\204\354\271\230", nullptr));
        CHK_POLL_CUR->setText(QCoreApplication::translate("MainWindow", "\354\240\204\353\245\230", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("MainWindow", "Main Lift Monitor", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Alarm:", nullptr));
        LBL_MAIN_STAT_INIT->setText(QCoreApplication::translate("MainWindow", "\354\264\210\352\270\260\355\231\224 \353\257\270\354\231\204\353\243\214", nullptr));
        LBL_MAIN_STAT_ALARM->setText(QCoreApplication::translate("MainWindow", "\354\240\225\354\203\201", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Cur_L", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Pos_R", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Cur_R", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Pos_L", nullptr));
        groupBox_6->setTitle(QCoreApplication::translate("MainWindow", "Sub Lift Monitor", nullptr));
        label_19->setText(QCoreApplication::translate("MainWindow", "Alarm:", nullptr));
        LBL_SUB_STAT_INIT->setText(QCoreApplication::translate("MainWindow", "\354\264\210\352\270\260\355\231\224 \353\257\270\354\231\204\353\243\214", nullptr));
        LBL_SUB_STAT_ALARM->setText(QCoreApplication::translate("MainWindow", "\354\240\225\354\203\201", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "Cur_L", nullptr));
        label_21->setText(QCoreApplication::translate("MainWindow", "Pos_R", nullptr));
        label_22->setText(QCoreApplication::translate("MainWindow", "Cur_R", nullptr));
        label_23->setText(QCoreApplication::translate("MainWindow", "Pos_L", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "Basic Control", nullptr));
        BTN_CMD_INIT->setText(QCoreApplication::translate("MainWindow", "Set Origin", nullptr));
        BTN_CMD_UP->setText(QCoreApplication::translate("MainWindow", "UP", nullptr));
        BTN_CMD_EMG->setText(QCoreApplication::translate("MainWindow", "EMG STOP", nullptr));
        BTN_CMD_DOWN->setText(QCoreApplication::translate("MainWindow", "DOWN", nullptr));
        BTN_CMD_EMG_CLEAR->setText(QCoreApplication::translate("MainWindow", "EMG CLEAR", nullptr));
        BTN_CMD_STOP->setText(QCoreApplication::translate("MainWindow", "STOP", nullptr));
        BTN_CMD_ALARM_CLEAR->setText(QCoreApplication::translate("MainWindow", "ALARM CLEAR", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("MainWindow", "Advanced Control", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Target Pulse:", nullptr));
        BTN_CMD_MOVE->setText(QCoreApplication::translate("MainWindow", "Move", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Jog Duty:", nullptr));
        BTN_CMD_JOG_RUN->setText(QCoreApplication::translate("MainWindow", "Jog Run", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Top \354\234\204\354\271\230", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "\354\265\234\353\214\200 Duty", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "\352\260\220\354\206\215 Time", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "\352\260\200\354\206\215 Duty", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "\354\264\210\352\270\260\355\231\224 Duty", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "\355\216\270\354\260\250 \354\225\214\353\236\214 \352\270\260\354\244\200", nullptr));
        BTN_MCU_RESET->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        BTN_PARAM_WRITE->setText(QCoreApplication::translate("MainWindow", "Write", nullptr));
        BTN_PARAM_READ->setText(QCoreApplication::translate("MainWindow", "Read", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "Parameter Setup", nullptr));
        BTN_ALARM_HIST_CLEAR->setText(QCoreApplication::translate("MainWindow", "History \354\264\210\352\270\260\355\231\224", nullptr));
        BTN_ALARM_HIST_READ->setText(QCoreApplication::translate("MainWindow", "History \354\241\260\355\232\214", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Alarm History", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Pos 1:", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "Pos 2:", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Wait Time:", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Trgt Cycle Num:", nullptr));
        label_18->setText(QCoreApplication::translate("MainWindow", "Cycle Num:", nullptr));
        BTN_TEST_START->setText(QCoreApplication::translate("MainWindow", "Start Test", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("MainWindow", "Test Mode", nullptr));
        CHK_DEBUG_HIDE_POLL->setText(QCoreApplication::translate("MainWindow", "\355\214\250\355\202\267 \354\210\250\352\270\260\352\270\260", nullptr));
        BTN_DEBUG_CLEAR->setText(QCoreApplication::translate("MainWindow", "Clear Log", nullptr));
        BTN_DEBUG_SAVE_CSV->setText(QCoreApplication::translate("MainWindow", "Save CSV", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("MainWindow", "Debug and Log", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
