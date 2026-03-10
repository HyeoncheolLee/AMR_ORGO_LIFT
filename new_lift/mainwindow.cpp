#include "mainwindow.h"
#include "ui_mainwindow.h"




MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);


    orgo_on_init = 0;
    orgo_on_run = 0;
    orgo_pos_state_1 = 0;
    orgo_pos_state_2 = 0;

    orgo_position_1 = 0;
    orgo_position_2 = 0;

    orgo_current_1 = 0;
    orgo_current_2 = 0;

    OpenCAN();

    connect(&timer, SIGNAL(timeout()), this, SLOT(onTimer()));
    timer.start(100); //10

    connect(&readTimer, SIGNAL(timeout()), this, SLOT(onReadTimer()));
    readTimer.start(50);

}

MainWindow::~MainWindow()
{
    delete ui;
}



void MainWindow::OpenCAN()
{

    char filePath[30];
    //sprintf(filePath, "/dev/pcan-usb/0");
    //sprintf(filePath, "/dev/pcan-usb/0/can0");
    sprintf(filePath, "/dev/pcan32");
    canHandler = NULL;
    canHandler = LINUX_CAN_Open(filePath, O_RDWR);  //O_RDWR




    //can1 init
    if(canHandler != NULL){
        if(CAN_Init(canHandler, CAN_BAUD_500K, CAN_INIT_TYPE_ST) !=  CAN_ERR_OK){
            qDebug() << "Fail to setting CAN device";
        }else{
            qDebug() << "Success to setting CAN device";
        }
    }

    else{
        }
}


void MainWindow::onReadTimer()
{
    TPCANRdMsg readMsg;
    while(LINUX_CAN_Read_Timeout(canHandler, &readMsg, 0) == 0)
    {


        if (readMsg.Msg.ID == 0x301) // 원하는 CAN ID로 변경
        {
            QString hexData;
            for (int i = 0; i < readMsg.Msg.LEN; ++i)
            {
                hexData.append(QString("%1 ").arg(readMsg.Msg.DATA[i], 2, 16, QChar('0')).toUpper());
            }

            qDebug() << "CAN ID:" << QString("0x%1").arg(readMsg.Msg.ID, 3, 16, QChar('0')).toUpper()
                     << "Data:" << hexData.trimmed();
        }


        if(readMsg.Msg.ID == 0x587)
        {
            if(readMsg.Msg.DATA[0] == 0x43)
            {
                if((readMsg.Msg.DATA[1] == 0x10) && (readMsg.Msg.DATA[2] == 0x27))
                {
                    if(readMsg.Msg.DATA[3] == 0x00)
                    {
                        // status response
                        orgo_on_init = readMsg.Msg.DATA[4];     // 0x0F: on init  0xF0: init done
                        orgo_on_run = readMsg.Msg.DATA[5];      // 0x00: stop  0x01: run(down)  0x02: run(up)
                        orgo_pos_state_1 = readMsg.Msg.DATA[6]; // 0x01: middle  0x02: bottom  0x03: top
                        orgo_pos_state_2 = readMsg.Msg.DATA[7]; // 0x01: middle  0x02: bottom  0x03: top
                    }

                    else if(readMsg.Msg.DATA[3] == 0X01)
                    {
                        //status alram
                        Alram_code0 = readMsg.Msg.DATA[4];
                        Drive_mode = readMsg.Msg.DATA[5];
                        Alram_status = readMsg.Msg.DATA[6];
                        Alram_code1 = readMsg.Msg.DATA[7];
                    }

                }
                if((readMsg.Msg.DATA[1] == 0x11) && (readMsg.Msg.DATA[2] == 0x27))
                {
                    if(readMsg.Msg.DATA[3] == 0x02)
                    {
                        // position response
                        orgo_position_1 = (short)((readMsg.Msg.DATA[4]) | ((readMsg.Msg.DATA[5])<<8));
                        orgo_position_2 = (short)((readMsg.Msg.DATA[6]) | ((readMsg.Msg.DATA[7])<<8));
                    }
                }
                // current monitoring
                if((readMsg.Msg.DATA[1] == 0x11) && (readMsg.Msg.DATA[2] == 0x27))
                {
                    if(readMsg.Msg.DATA[3] == 0x01)
                    {
                        // current response
                        orgo_current_1 = (short)((readMsg.Msg.DATA[4]) | ((readMsg.Msg.DATA[5])<<8));     // 0x0F: on init  0xF0: init done
                        orgo_current_2 = (short)((readMsg.Msg.DATA[6]) | ((readMsg.Msg.DATA[7])<<8));     // 0x0F: on init  0xF0: init done
                    }

                }
                else if((readMsg.Msg.DATA[1] == 0x11) && (readMsg.Msg.DATA[2] == 0x27))
                {
                    if(readMsg.Msg.DATA[3] == 0x02)
                    {
                        // position response
                        orgo_position_1 = (short)((readMsg.Msg.DATA[4]) | ((readMsg.Msg.DATA[5])<<8));
                        orgo_position_2 = (short)((readMsg.Msg.DATA[6]) | ((readMsg.Msg.DATA[7])<<8));
                    }
                }


            }

            else if(readMsg.Msg.DATA[0] == 0x60)
            {
                //about alram sequence
                if((readMsg.Msg.DATA[2] == 0x27) && (readMsg.Msg.DATA[3] == 0x0A))
                {
                    qDebug() << "alram reset done";
                }
            }

        }
    }



    // update ui
    ui->LE_ORGO_POS_1->setText(QString().sprintf("%d", orgo_position_1));
    ui->LE_ORGO_POS_2->setText(QString().sprintf("%d", orgo_position_2));

    ui->LE_ORGO_CUR_1->setText(QString().sprintf("%d", orgo_current_1));
    ui->LE_ORGO_CUR_2->setText(QString().sprintf("%d", orgo_current_2));

    ui->alram0->setText(QString().sprintf("%02X", Alram_code0));
    ui->alram0->setText(QString().sprintf("%02X", Alram_code1));
    qDebug() << "alram_code0 :" << Alram_code0;
    qDebug() << "alram_code1 :" << Alram_code1;

    // alram status handler
    {
        if(Alram_status == 0x00)
        {
            SetLEColor(ui->alram_bar, "lightblue");
            ui->alram_bar->setText(QString().sprintf("normal"));
        }
        else
        {
            SetLEColor(ui->alram_bar, "red");
            ui->alram_bar->setText(QString().sprintf("ALRAM"));
        }
    }

    if(orgo_on_init == 0x0F)
    {
        SetLEColor(ui->LE_ORGO_ON_INIT, "lightblue");
        SetLEColor(ui->LE_ORGO_INIT_DONE, "white");
    }
    else if(orgo_on_init == 0xF0)
    {
        SetLEColor(ui->LE_ORGO_ON_INIT, "white");
        SetLEColor(ui->LE_ORGO_INIT_DONE, "lightblue");
    }
    else
    {
        SetLEColor(ui->LE_ORGO_ON_INIT, "white");
        SetLEColor(ui->LE_ORGO_INIT_DONE, "white");
    }

    if(orgo_pos_state_1 == 0x01)
    {
        SetLEColor(ui->LE_ORGO_BOTTOM_1, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_1, "lightblue");
        SetLEColor(ui->LE_ORGO_TOP_1, "white");
    }
    else if(orgo_pos_state_1 == 0x02)
    {
        SetLEColor(ui->LE_ORGO_BOTTOM_1, "lightblue");
        SetLEColor(ui->LE_ORGO_MIDDLE_1, "white");
        SetLEColor(ui->LE_ORGO_TOP_1, "white");
    }
    else if(orgo_pos_state_1 == 0x03)
    {
        SetLEColor(ui->LE_ORGO_BOTTOM_1, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_1, "white");
        SetLEColor(ui->LE_ORGO_TOP_1, "lightblue");
    }
    else
    {
        SetLEColor(ui->LE_ORGO_BOTTOM_1, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_1, "white");
        SetLEColor(ui->LE_ORGO_TOP_1, "white");
    }

    if(orgo_pos_state_2 == 0x01){
        SetLEColor(ui->LE_ORGO_BOTTOM_2, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_2, "lightblue");
        SetLEColor(ui->LE_ORGO_TOP_2, "white");
    }else if(orgo_pos_state_2 == 0x02){
        SetLEColor(ui->LE_ORGO_BOTTOM_2, "lightblue");
        SetLEColor(ui->LE_ORGO_MIDDLE_2, "white");
        SetLEColor(ui->LE_ORGO_TOP_2, "white");
    }else if(orgo_pos_state_2 == 0x03){
        SetLEColor(ui->LE_ORGO_BOTTOM_2, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_2, "white");
        SetLEColor(ui->LE_ORGO_TOP_2, "lightblue");
    }else{
        SetLEColor(ui->LE_ORGO_BOTTOM_2, "white");
        SetLEColor(ui->LE_ORGO_MIDDLE_2, "white");
        SetLEColor(ui->LE_ORGO_TOP_2, "white");
    }

    if(orgo_on_run == 0x00){
        SetLEColor(ui->LE_ORGO_MOVING_DOWN, "white");
        SetLEColor(ui->LE_ORGO_MOVING_UP, "white");
        SetLEColor(ui->LE_ORGO_MOVING_STOP, "lightblue");
    }else if(orgo_on_run == 0x01){
        SetLEColor(ui->LE_ORGO_MOVING_DOWN, "lightblue");
        SetLEColor(ui->LE_ORGO_MOVING_UP, "white");
        SetLEColor(ui->LE_ORGO_MOVING_STOP, "white");
    }else if(orgo_on_run == 0x02){
        SetLEColor(ui->LE_ORGO_MOVING_DOWN, "white");
        SetLEColor(ui->LE_ORGO_MOVING_UP, "lightblue");
        SetLEColor(ui->LE_ORGO_MOVING_STOP, "white");
    }
}

void MainWindow::onTimer()
{
    if(simulation)
    {
        qDebug() << timer_cnt;

        if(trig)
        {
            if(orgo_position_1>= 11000 && orgo_position_2 >=11000)

            {
                on_BTN_ORGO_DOWN_clicked();
            }

            else if (orgo_position_1 <= 10 && orgo_position_1 <=10)
            {
                on_BTN_ORGO_UP_clicked();
            }
            timer_cnt =0;
            trig = false;
        }
        else
        {
            timer_cnt++;
        }

    if(timer_cnt >= 80)
    {
        trig = true;
    }
    }

    // orgo ask status & position
    OrgoAskStatus();
    OrgoAskPosition();
    OrgoAskCurrent();
    heartbeat_send();
    if(g_cnt %5 ==0)
    {
        OrgoAskAlarm();
    }

    g_cnt++;

}

void MainWindow::on_comboBox_LF_currentIndexChanged(int index)
{
    LF_color = (unsigned char)index;
    qDebug()<< "now is :" <<LF_color;
}


void MainWindow::on_comboBox_RF_currentIndexChanged(int index)
{
    RF_color = (unsigned char)index;
    qDebug()<< "now is :" <<RF_color;
}


void MainWindow::on_comboBox_LR_currentIndexChanged(int index)
{
    LR_color = (unsigned char)index;
    qDebug()<< "now is :" <<LR_color;
}


void MainWindow::on_comboBox_RR_currentIndexChanged(int index)
{
    RR_color = (unsigned char)index;
    qDebug()<< "now is :" <<RR_color;
}


void MainWindow::on_LF_clicked()
{
    LF_control = !LF_control;
}


void MainWindow::on_LR_clicked()
{
    LR_control = !LR_control;
}


void MainWindow::on_RF_clicked()
{
    RF_control = !RF_control;
}


void MainWindow::on_RR_clicked()
{
    RR_control = !RR_control;
}


void MainWindow::on_SET_R_textChanged(const QString &arg1)
{
    SET_R = arg1.toInt();
    SET_R = (unsigned char)SET_R;
}


void MainWindow::on_SET_G_textChanged(const QString &arg1)
{
    SET_G = arg1.toInt();
    SET_G = (unsigned char)SET_G;
}


void MainWindow::on_SET_B_textChanged(const QString &arg1)
{
    SET_B = arg1.toInt();
    SET_B= (unsigned char)SET_B;
}


void MainWindow::on_comboBox_LED_SET_currentIndexChanged(int index)
{
    LED_SET_STATUS = (unsigned char)index;
}


void MainWindow::on_LED_COLOR_SET_clicked()
{
    TPCANMsg set_message;
    set_message.ID = 0x200; // ID 200
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 6; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x0B;
    set_message.DATA[1] =0xA0;
    switch(LED_SET_STATUS){
    case RED:
        set_message.DATA[2] =SET_RED;
        break;
    case ORANGE:
        set_message.DATA[2] =SET_ORANGE;
        break;
    case YELLOW:
        set_message.DATA[2] =SET_YELLOW;
        break;
    case GREEN:
        set_message.DATA[2] =SET_GREEN;
        break;
    case BLUE:
        set_message.DATA[2] =SET_BLUE;
        break;
    case PURPLE:
        set_message.DATA[2] =SET_PURPLE;
        break;
    case NONE:
        set_message.DATA[2] =SET_NONE;
        break;

    }

    set_message.DATA[3] = SET_R;
    set_message.DATA[4] = SET_G;
    set_message.DATA[5] = SET_B;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}


void MainWindow::on_SET_HEART_BEAT_PERIOD_textChanged(const QString &arg1)
{
    heartbeat_period = arg1.toUInt();
}


void MainWindow::heartbeat_send()
{
    TPCANMsg set_message;
    set_message.ID = 0x200; // ID 200
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 1; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0xFE;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }

}
void MainWindow::on_HEART_BEAT_SET_clicked()
{
    TPCANMsg set_message;
    set_message.ID = 0x200; // ID 200
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 5; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0xB0;
    //set_message.DATA[1] =0xB0;

    // heartbeat_period를 바이트로 나누어 메시지에 설정
    set_message.DATA[1] = (heartbeat_period >> 24) & 0xFF; // 가장 높은 바이트
    set_message.DATA[2] = (heartbeat_period >> 16) & 0xFF;
    set_message.DATA[3] = (heartbeat_period >> 8) & 0xFF;
    set_message.DATA[4] = heartbeat_period & 0xFF;


    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}


void MainWindow::on_BTN_ORGO_INIT_clicked(){

    qDebug() << " now";
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x23;
    set_message.DATA[1] = 0x00;
    set_message.DATA[2] = 0x27; //0X27
    set_message.DATA[3] = 0x00;
    set_message.DATA[4] = 0x00;
    set_message.DATA[5] = 0x00;
    set_message.DATA[6] = 0x02;
    set_message.DATA[7] = 0xCC;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::on_BTN_ORGO_UP_clicked(){
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x23;
    set_message.DATA[1] = 0x00;
    set_message.DATA[2] = 0x27;
    set_message.DATA[3] = 0x00;
    set_message.DATA[4] = 0x00;
    set_message.DATA[5] = 0xF0;
    set_message.DATA[6] = 0x00;
    set_message.DATA[7] = 0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK)
    {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::on_BTN_ORGO_DOWN_clicked(){
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x23;
    set_message.DATA[1] = 0x00;
    set_message.DATA[2] = 0x27;
    set_message.DATA[3] = 0x00;
    set_message.DATA[4] = 0x00;
    set_message.DATA[5] = 0x0F;
    set_message.DATA[6] = 0x00;
    set_message.DATA[7] = 0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK)
    {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::on_BTN_ORGO_STOP_clicked()
{
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x23;
    set_message.DATA[1] = 0x00;
    set_message.DATA[2] = 0x27;
    set_message.DATA[3] = 0x00;
    set_message.DATA[4] = 0x00;
    set_message.DATA[5] = 0x00;
    set_message.DATA[6] = 0x00;
    set_message.DATA[7] = 0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}


void MainWindow::on_BTN_ORGO_GOTO_clicked(){
    int pos = ui->LE_ORGO_GOTO->text().toInt();
    if(pos < 0){
        pos = 0;
    }
    if(pos > 2014){
        pos = 2014;
    }

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x23;
    set_message.DATA[1] = 0x00;
    set_message.DATA[2] = 0x27;
    set_message.DATA[3] = 0x02;
    set_message.DATA[4] = pos & 0xFF;
    set_message.DATA[5] = (pos>>8) & 0xFF;
    set_message.DATA[6] = 0x00;
    set_message.DATA[7] = 0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::OrgoAskAlarm()
{
    //orgo Alaram request

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD;
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x40;
    set_message.DATA[1] =0x10;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x01;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00;
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK)
    {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::OrgoAskStatus()
{
    //orgo 운전상태 조회

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD;
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x40;
    set_message.DATA[1] =0x10;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x00;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00;
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK)
    {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::OrgoAskPosition()
{
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x40;
    set_message.DATA[1] =0x11;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x02;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00;
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}

void MainWindow::OrgoAskCurrent()
{
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x40;
    set_message.DATA[1] =0x11;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x01;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00;
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}



void MainWindow::on_comboBox_LF_2_currentIndexChanged(int index)
{
    Preset_Status = index;
}

void MainWindow::on_PRESET_CONTROL_clicked()
{
    TPCANMsg set_message;
     set_message.ID = 0x200; // ID 200
     set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
     set_message.LEN = 2; // 데이터 길이 (0~8 바이트)

     switch (Preset_Status)
     {
     case IDEL_auto:/* constant-expression */
         set_message.DATA[0] =0x01;
         set_message.DATA[1] =0x01;

         break;

     case IDEL_manual:
         set_message.DATA[0] =0x01;
         set_message.DATA[1] =0x02;

         break;

     case IDEL_qa_mode:
         set_message.DATA[0] =0x01;
         set_message.DATA[1] =0x03;
         break;

     case IDEL_low_battery:
         set_message.DATA[0] =0x01;
         set_message.DATA[1] =0x04;

         break;

     case IDEL_robot_saving:
         set_message.DATA[0] =0x01;
         set_message.DATA[1] =0x05;
         break;

     case NAVIGATION_navi:
         set_message.DATA[0] =0x02;
         set_message.DATA[1] =0x01;
         break;

     case NAVIGATION_navi_v2v:
         set_message.DATA[0] =0x02;
         set_message.DATA[1] =0x02;
         break;
     case NAVIGATION_navi_bettry_low:
         set_message.DATA[0] =0x02;
         set_message.DATA[1] =0x03;
         break;
     case NAVIGATION_navi_v2v_bettery_low:
         set_message.DATA[0] =0x02;
         set_message.DATA[1] =0x04;
         break;
     case NAVIGATION_navi_noplan:
         set_message.DATA[0] =0x02;
         set_message.DATA[1] =0x05;
         break;
     case DOCKING_docking_on:
         set_message.DATA[0] =0x03;
         set_message.DATA[1] =0x01;
         break;
     case DOCKING_docking_v2v:
         set_message.DATA[0] =0x03;
         set_message.DATA[1] =0x02;
         break;
     case DOCKING_docking_bettery_low:
         set_message.DATA[0] =0x03;
         set_message.DATA[1] =0x03;
         break;
     case DOCKING_docking_error:
         set_message.DATA[0] =0x03;
         set_message.DATA[1] =0x04;
         break;
     case MISSION_v2v_bettery_low:
         set_message.DATA[0] =0x04;
         set_message.DATA[1] =0x01;
         break;
     case MISSION_operation:
         set_message.DATA[0] =0x04;
         set_message.DATA[1] =0x02;
         break;
     case MISSION_qr:
         set_message.DATA[0] =0x04;
         set_message.DATA[1] =0x03;
         break;
     case MISSION_charge:
         set_message.DATA[0] =0x04;
         set_message.DATA[1] =0x04;
         break;
     case STANDBY_on:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x01;
         break;
     case STANDBY_v2v:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x02;
         break;
     case STANDBY_battery_low:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x03;
         break;
     case STANDBY_v2v_battery_low:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x04;
         break;
     case STANDBY_autocharge:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x05;
         break;
     case STANDBY_v2v_autocharge:
         set_message.DATA[0] =0x05;
         set_message.DATA[1] =0x06;
         break;


     default:

         break;

     }


     if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {

         qDebug() << "Fail to send CAN message";

     } else {

         qDebug() << "Message with ID 200 SET COLOR";

     }

 }


void MainWindow::on_MULTI_INIT_clicked()
{

}


void MainWindow::on_BTN_ORGO_INIT_2_clicked()
{
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x23;
    set_message.DATA[1] =0x00;
    set_message.DATA[2] =0x31;
    set_message.DATA[3] =0x08;
    set_message.DATA[4] =0x00; // SUB 개수
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00;
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
    else {qDebug() <<"good";}


       qDebug() << "REAL NOW";
}


void MainWindow::on_BTN_ORGO_INIT_3_clicked()
{

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x23;
    set_message.DATA[1] =0x00;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x00;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x01; // alarm clear
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
    else {qDebug() <<"good";}

}


void MainWindow::on_BTN_ORGO_INIT_4_clicked()
{

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x40;
    set_message.DATA[1] =0x10;
    set_message.DATA[2] =0x31;
    set_message.DATA[3] =0x02;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x01; // alarm clear
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }

}


void MainWindow::on_BT_CLEAR_ALRAM_clicked()
{

    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] =0x23;
    set_message.DATA[1] =0x00;
    set_message.DATA[2] =0x27;
    set_message.DATA[3] =0x0A;
    set_message.DATA[4] =0x00;
    set_message.DATA[5] =0x00;
    set_message.DATA[6] =0x00; // alarm clear
    set_message.DATA[7] =0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}


void MainWindow::on_BTN_SIMULATION_clicked()
{
    simulation = !simulation;
}

/*
void MainWindow::on_BTN_ORGO_CUR_REQ_clicked()
{
    qDebug() << " now";
    TPCANMsg set_message;
    set_message.ID = 0x607;
    set_message.MSGTYPE = MSGTYPE_STANDARD; // 표준 프레임 사용
    set_message.LEN = 8; // 데이터 길이 (0~8 바이트)
    set_message.DATA[0] = 0x40;
    set_message.DATA[1] = 0x11;
    set_message.DATA[2] = 0x27; //0X27
    set_message.DATA[3] = 0x01;
    set_message.DATA[4] = 0x00;
    set_message.DATA[5] = 0x00;
    set_message.DATA[6] = 0x00;
    set_message.DATA[7] = 0x00;

    // CAN 메시지 전송
    if (CAN_Write(canHandler, &set_message) != CAN_ERR_OK) {
        qDebug() << "Fail to send CAN message";
    }
}
*/
