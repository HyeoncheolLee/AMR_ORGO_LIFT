#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QDebug>
#include <QLineEdit>
#include <libpcan.h>
#include <iostream>
#include <fstream>
#include <iomanip>
#include <thread>
#include <memory>
#include <atomic>
#include <stdio.h>
#include <fcntl.h>


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

#define SET_RED 0xA1
#define SET_ORANGE 0xA2
#define SET_YELLOW 0xA3
#define SET_GREEN 0xA4
#define SET_BLUE 0xA5
#define SET_PURPLE 0xA6
#define SET_NONE 0xA7

#define RED 0
#define ORANGE 1
#define YELLOW 2
#define GREEN 3
#define BLUE 4
#define PURPLE 5
#define NONE 6

#define LR_NUM 3
#define RR_NUM 2
#define RF_NUM 1
#define LF_NUM 0

//about Preset
#define IDEL_auto 0x01
#define IDEL_manual 0x02
#define IDEL_qa_mode 0x03
#define IDEL_low_battery 0x04
#define IDEL_robot_saving 0x05
#define NAVIGATION_navi 0x06
#define NAVIGATION_navi_v2v 0x07
#define NAVIGATION_navi_bettry_low 0x08
#define NAVIGATION_navi_v2v_bettery_low 0x09
#define NAVIGATION_navi_noplan 0x0A
#define DOCKING_docking_on 0x0B
#define DOCKING_docking_v2v 0x0C
#define DOCKING_docking_bettery_low 0x0D
#define DOCKING_docking_error 0x0E
#define MISSION_v2v_bettery_low 0x0F
#define MISSION_operation 0x10
#define MISSION_qr 0x11
#define MISSION_charge 0x12
#define STANDBY_on 0x13
#define STANDBY_v2v 0x14
#define STANDBY_battery_low 0x15
#define STANDBY_v2v_battery_low 0x16
#define STANDBY_autocharge 0x17
#define STANDBY_v2v_autocharge 0x18


inline void SetLEColor(QLineEdit *le, QString color){
    le->setStyleSheet("QLineEdit{background-color:"+color+"}");
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    void OpenCAN();
    void *canHandler = nullptr;

    void OrgoAskStatus();
    void OrgoAskPosition();
    void OrgoAskAlarm();
    void heartbeat_send();
    void OrgoAskCurrent();

    unsigned char heart_beat;

    unsigned char LF_color=0;
    unsigned char RF_color=0;
    unsigned char LR_color=0;
    unsigned char RR_color=0;

    unsigned char SET_R =0;
    unsigned char SET_G =0;
    unsigned char SET_B =0;
    unsigned char LED_SET_STATUS=0;
    unsigned char Preset_Status=0;

    unsigned int heartbeat_period=0;
    bool LF_control =false;
    bool RF_control =false;
    bool LR_control =false;
    bool RR_control =false;


    int orgo_on_init;
    int orgo_on_run;
    int orgo_pos_state_1;
    int orgo_pos_state_2;
    int orgo_position_1;
    int orgo_position_2;
    int orgo_current_1;
    int orgo_current_2;
    float orgo_current_ui_1;
    float orgo_current_ui_2;

    bool simulation = false;

    unsigned int timer_cnt= 0;
    bool trig = false;
    uint8_t Alram_code0;
    uint8_t Drive_mode;
    uint8_t Alram_status;
    uint8_t Alram_code1;

    std::atomic<bool> write_thread_running{false};
    std::atomic<bool> log_lift_data{false};
    std::atomic<uint8_t> log_orgo_cmd_init{0};
    std::atomic<uint8_t> log_orgo_cmd_run{0};
    std::atomic<int16_t> log_orgo_pos_1{0};
    std::atomic<int16_t> log_orgo_pos_2{0};
    std::atomic<float> log_orgo_cur_1{0.0f};
    std::atomic<float> log_orgo_cur_2{0.0f};

    double get_time() {
            static auto start_time = std::chrono::steady_clock::now();
            auto now = std::chrono::steady_clock::now();
            return std::chrono::duration_cast<std::chrono::microseconds>(now - start_time).count() * 1e-6;
        }

public slots:
    void onTimer();
    void onReadTimer();


private slots:

    void on_comboBox_LF_currentIndexChanged(int index);

    void on_comboBox_RF_currentIndexChanged(int index);

    void on_comboBox_LR_currentIndexChanged(int index);

    void on_comboBox_RR_currentIndexChanged(int index);

    void on_LF_clicked();

    void on_LR_clicked();

    void on_RF_clicked();

    void on_RR_clicked();

    void on_SET_R_textChanged(const QString &arg1);

    void on_SET_G_textChanged(const QString &arg1);

    void on_SET_B_textChanged(const QString &arg1);

    void on_comboBox_LED_SET_currentIndexChanged(int index);

    void on_LED_COLOR_SET_clicked();

    void on_SET_HEART_BEAT_PERIOD_textChanged(const QString &arg1);

    void on_HEART_BEAT_SET_clicked();

    void on_BTN_ORGO_INIT_clicked();

    void on_BTN_ORGO_UP_clicked();

    void on_BTN_ORGO_DOWN_clicked();

    void on_BTN_ORGO_STOP_clicked();

    void on_BTN_ORGO_GOTO_clicked();


    void on_comboBox_LF_2_currentIndexChanged(int index);

    void on_PRESET_CONTROL_clicked();

    void on_MULTI_INIT_clicked();

    void on_BTN_ORGO_INIT_2_clicked();

    void on_BTN_ORGO_INIT_3_clicked();

    void on_BTN_ORGO_INIT_4_clicked();

    void on_BT_CLEAR_ALRAM_clicked();

    void on_BTN_SIMULATION_clicked();

    void on_BTN_ORGO_LOG_STOP_clicked();

    void on_BTN_ORGO_LOG_START_clicked();

    void on_LE_ORGO_LOG_FILE_textChanged(const QString &arg1);

private:

    Ui::MainWindow *ui;
    QTimer timer;
    QTimer readTimer;

    void log_loop();
        std::unique_ptr<std::thread> log_thread;
        QString log_filename;
        unsigned int g_cnt = 0;
};
#endif // MAINWINDOW_H
