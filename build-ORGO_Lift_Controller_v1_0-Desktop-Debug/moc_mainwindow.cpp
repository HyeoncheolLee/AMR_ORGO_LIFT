/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../ORGO_Lift_Controller_v1_0/mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[25];
    char stringdata0[487];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 22), // "on_BTN_CONNECT_clicked"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 18), // "onPollTimerTimeout"
QT_MOC_LITERAL(4, 54, 18), // "onTestTimerTimeout"
QT_MOC_LITERAL(5, 73, 20), // "onCanMessageReceived"
QT_MOC_LITERAL(6, 94, 8), // "uint32_t"
QT_MOC_LITERAL(7, 103, 2), // "id"
QT_MOC_LITERAL(8, 106, 7), // "uint8_t"
QT_MOC_LITERAL(9, 114, 3), // "len"
QT_MOC_LITERAL(10, 118, 4), // "data"
QT_MOC_LITERAL(11, 123, 21), // "on_BTN_CMD_UP_clicked"
QT_MOC_LITERAL(12, 145, 23), // "on_BTN_CMD_DOWN_clicked"
QT_MOC_LITERAL(13, 169, 23), // "on_BTN_CMD_STOP_clicked"
QT_MOC_LITERAL(14, 193, 22), // "on_BTN_CMD_EMG_clicked"
QT_MOC_LITERAL(15, 216, 23), // "on_BTN_CMD_INIT_clicked"
QT_MOC_LITERAL(16, 240, 28), // "on_BTN_CMD_EMG_CLEAR_clicked"
QT_MOC_LITERAL(17, 269, 30), // "on_BTN_CMD_ALARM_CLEAR_clicked"
QT_MOC_LITERAL(18, 300, 23), // "on_BTN_CMD_MOVE_clicked"
QT_MOC_LITERAL(19, 324, 26), // "on_BTN_CMD_JOG_RUN_clicked"
QT_MOC_LITERAL(20, 351, 26), // "on_BTN_PARAM_WRITE_clicked"
QT_MOC_LITERAL(21, 378, 25), // "on_BTN_PARAM_READ_clicked"
QT_MOC_LITERAL(22, 404, 26), // "on_BTN_DEBUG_CLEAR_clicked"
QT_MOC_LITERAL(23, 431, 29), // "on_BTN_DEBUG_SAVE_CSV_clicked"
QT_MOC_LITERAL(24, 461, 25) // "on_BTN_TEST_START_clicked"

    },
    "MainWindow\0on_BTN_CONNECT_clicked\0\0"
    "onPollTimerTimeout\0onTestTimerTimeout\0"
    "onCanMessageReceived\0uint32_t\0id\0"
    "uint8_t\0len\0data\0on_BTN_CMD_UP_clicked\0"
    "on_BTN_CMD_DOWN_clicked\0on_BTN_CMD_STOP_clicked\0"
    "on_BTN_CMD_EMG_clicked\0on_BTN_CMD_INIT_clicked\0"
    "on_BTN_CMD_EMG_CLEAR_clicked\0"
    "on_BTN_CMD_ALARM_CLEAR_clicked\0"
    "on_BTN_CMD_MOVE_clicked\0"
    "on_BTN_CMD_JOG_RUN_clicked\0"
    "on_BTN_PARAM_WRITE_clicked\0"
    "on_BTN_PARAM_READ_clicked\0"
    "on_BTN_DEBUG_CLEAR_clicked\0"
    "on_BTN_DEBUG_SAVE_CSV_clicked\0"
    "on_BTN_TEST_START_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      18,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,  104,    2, 0x08 /* Private */,
       3,    0,  105,    2, 0x08 /* Private */,
       4,    0,  106,    2, 0x08 /* Private */,
       5,    3,  107,    2, 0x08 /* Private */,
      11,    0,  114,    2, 0x08 /* Private */,
      12,    0,  115,    2, 0x08 /* Private */,
      13,    0,  116,    2, 0x08 /* Private */,
      14,    0,  117,    2, 0x08 /* Private */,
      15,    0,  118,    2, 0x08 /* Private */,
      16,    0,  119,    2, 0x08 /* Private */,
      17,    0,  120,    2, 0x08 /* Private */,
      18,    0,  121,    2, 0x08 /* Private */,
      19,    0,  122,    2, 0x08 /* Private */,
      20,    0,  123,    2, 0x08 /* Private */,
      21,    0,  124,    2, 0x08 /* Private */,
      22,    0,  125,    2, 0x08 /* Private */,
      23,    0,  126,    2, 0x08 /* Private */,
      24,    0,  127,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6, 0x80000000 | 8, QMetaType::QByteArray,    7,    9,   10,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->on_BTN_CONNECT_clicked(); break;
        case 1: _t->onPollTimerTimeout(); break;
        case 2: _t->onTestTimerTimeout(); break;
        case 3: _t->onCanMessageReceived((*reinterpret_cast< uint32_t(*)>(_a[1])),(*reinterpret_cast< uint8_t(*)>(_a[2])),(*reinterpret_cast< QByteArray(*)>(_a[3]))); break;
        case 4: _t->on_BTN_CMD_UP_clicked(); break;
        case 5: _t->on_BTN_CMD_DOWN_clicked(); break;
        case 6: _t->on_BTN_CMD_STOP_clicked(); break;
        case 7: _t->on_BTN_CMD_EMG_clicked(); break;
        case 8: _t->on_BTN_CMD_INIT_clicked(); break;
        case 9: _t->on_BTN_CMD_EMG_CLEAR_clicked(); break;
        case 10: _t->on_BTN_CMD_ALARM_CLEAR_clicked(); break;
        case 11: _t->on_BTN_CMD_MOVE_clicked(); break;
        case 12: _t->on_BTN_CMD_JOG_RUN_clicked(); break;
        case 13: _t->on_BTN_PARAM_WRITE_clicked(); break;
        case 14: _t->on_BTN_PARAM_READ_clicked(); break;
        case 15: _t->on_BTN_DEBUG_CLEAR_clicked(); break;
        case 16: _t->on_BTN_DEBUG_SAVE_CSV_clicked(); break;
        case 17: _t->on_BTN_TEST_START_clicked(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MainWindow.data,
    qt_meta_data_MainWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 18)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 18;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
