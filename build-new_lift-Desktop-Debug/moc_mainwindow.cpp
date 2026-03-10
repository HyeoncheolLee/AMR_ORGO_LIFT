/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../new_lift/mainwindow.h"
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
    QByteArrayData data[37];
    char stringdata0[862];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 7), // "onTimer"
QT_MOC_LITERAL(2, 19, 0), // ""
QT_MOC_LITERAL(3, 20, 11), // "onReadTimer"
QT_MOC_LITERAL(4, 32, 34), // "on_comboBox_LF_currentIndexCh..."
QT_MOC_LITERAL(5, 67, 5), // "index"
QT_MOC_LITERAL(6, 73, 34), // "on_comboBox_RF_currentIndexCh..."
QT_MOC_LITERAL(7, 108, 34), // "on_comboBox_LR_currentIndexCh..."
QT_MOC_LITERAL(8, 143, 34), // "on_comboBox_RR_currentIndexCh..."
QT_MOC_LITERAL(9, 178, 13), // "on_LF_clicked"
QT_MOC_LITERAL(10, 192, 13), // "on_LR_clicked"
QT_MOC_LITERAL(11, 206, 13), // "on_RF_clicked"
QT_MOC_LITERAL(12, 220, 13), // "on_RR_clicked"
QT_MOC_LITERAL(13, 234, 20), // "on_SET_R_textChanged"
QT_MOC_LITERAL(14, 255, 4), // "arg1"
QT_MOC_LITERAL(15, 260, 20), // "on_SET_G_textChanged"
QT_MOC_LITERAL(16, 281, 20), // "on_SET_B_textChanged"
QT_MOC_LITERAL(17, 302, 39), // "on_comboBox_LED_SET_currentIn..."
QT_MOC_LITERAL(18, 342, 24), // "on_LED_COLOR_SET_clicked"
QT_MOC_LITERAL(19, 367, 36), // "on_SET_HEART_BEAT_PERIOD_text..."
QT_MOC_LITERAL(20, 404, 25), // "on_HEART_BEAT_SET_clicked"
QT_MOC_LITERAL(21, 430, 24), // "on_BTN_ORGO_INIT_clicked"
QT_MOC_LITERAL(22, 455, 22), // "on_BTN_ORGO_UP_clicked"
QT_MOC_LITERAL(23, 478, 24), // "on_BTN_ORGO_DOWN_clicked"
QT_MOC_LITERAL(24, 503, 24), // "on_BTN_ORGO_STOP_clicked"
QT_MOC_LITERAL(25, 528, 24), // "on_BTN_ORGO_GOTO_clicked"
QT_MOC_LITERAL(26, 553, 36), // "on_comboBox_LF_2_currentIndex..."
QT_MOC_LITERAL(27, 590, 25), // "on_PRESET_CONTROL_clicked"
QT_MOC_LITERAL(28, 616, 21), // "on_MULTI_INIT_clicked"
QT_MOC_LITERAL(29, 638, 26), // "on_BTN_ORGO_INIT_2_clicked"
QT_MOC_LITERAL(30, 665, 26), // "on_BTN_ORGO_INIT_3_clicked"
QT_MOC_LITERAL(31, 692, 26), // "on_BTN_ORGO_INIT_4_clicked"
QT_MOC_LITERAL(32, 719, 25), // "on_BT_CLEAR_ALRAM_clicked"
QT_MOC_LITERAL(33, 745, 25), // "on_BTN_SIMULATION_clicked"
QT_MOC_LITERAL(34, 771, 28), // "on_BTN_ORGO_LOG_STOP_clicked"
QT_MOC_LITERAL(35, 800, 29), // "on_BTN_ORGO_LOG_START_clicked"
QT_MOC_LITERAL(36, 830, 31) // "on_LE_ORGO_LOG_FILE_textChanged"

    },
    "MainWindow\0onTimer\0\0onReadTimer\0"
    "on_comboBox_LF_currentIndexChanged\0"
    "index\0on_comboBox_RF_currentIndexChanged\0"
    "on_comboBox_LR_currentIndexChanged\0"
    "on_comboBox_RR_currentIndexChanged\0"
    "on_LF_clicked\0on_LR_clicked\0on_RF_clicked\0"
    "on_RR_clicked\0on_SET_R_textChanged\0"
    "arg1\0on_SET_G_textChanged\0"
    "on_SET_B_textChanged\0"
    "on_comboBox_LED_SET_currentIndexChanged\0"
    "on_LED_COLOR_SET_clicked\0"
    "on_SET_HEART_BEAT_PERIOD_textChanged\0"
    "on_HEART_BEAT_SET_clicked\0"
    "on_BTN_ORGO_INIT_clicked\0"
    "on_BTN_ORGO_UP_clicked\0on_BTN_ORGO_DOWN_clicked\0"
    "on_BTN_ORGO_STOP_clicked\0"
    "on_BTN_ORGO_GOTO_clicked\0"
    "on_comboBox_LF_2_currentIndexChanged\0"
    "on_PRESET_CONTROL_clicked\0"
    "on_MULTI_INIT_clicked\0on_BTN_ORGO_INIT_2_clicked\0"
    "on_BTN_ORGO_INIT_3_clicked\0"
    "on_BTN_ORGO_INIT_4_clicked\0"
    "on_BT_CLEAR_ALRAM_clicked\0"
    "on_BTN_SIMULATION_clicked\0"
    "on_BTN_ORGO_LOG_STOP_clicked\0"
    "on_BTN_ORGO_LOG_START_clicked\0"
    "on_LE_ORGO_LOG_FILE_textChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      33,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,  179,    2, 0x0a /* Public */,
       3,    0,  180,    2, 0x0a /* Public */,
       4,    1,  181,    2, 0x08 /* Private */,
       6,    1,  184,    2, 0x08 /* Private */,
       7,    1,  187,    2, 0x08 /* Private */,
       8,    1,  190,    2, 0x08 /* Private */,
       9,    0,  193,    2, 0x08 /* Private */,
      10,    0,  194,    2, 0x08 /* Private */,
      11,    0,  195,    2, 0x08 /* Private */,
      12,    0,  196,    2, 0x08 /* Private */,
      13,    1,  197,    2, 0x08 /* Private */,
      15,    1,  200,    2, 0x08 /* Private */,
      16,    1,  203,    2, 0x08 /* Private */,
      17,    1,  206,    2, 0x08 /* Private */,
      18,    0,  209,    2, 0x08 /* Private */,
      19,    1,  210,    2, 0x08 /* Private */,
      20,    0,  213,    2, 0x08 /* Private */,
      21,    0,  214,    2, 0x08 /* Private */,
      22,    0,  215,    2, 0x08 /* Private */,
      23,    0,  216,    2, 0x08 /* Private */,
      24,    0,  217,    2, 0x08 /* Private */,
      25,    0,  218,    2, 0x08 /* Private */,
      26,    1,  219,    2, 0x08 /* Private */,
      27,    0,  222,    2, 0x08 /* Private */,
      28,    0,  223,    2, 0x08 /* Private */,
      29,    0,  224,    2, 0x08 /* Private */,
      30,    0,  225,    2, 0x08 /* Private */,
      31,    0,  226,    2, 0x08 /* Private */,
      32,    0,  227,    2, 0x08 /* Private */,
      33,    0,  228,    2, 0x08 /* Private */,
      34,    0,  229,    2, 0x08 /* Private */,
      35,    0,  230,    2, 0x08 /* Private */,
      36,    1,  231,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    5,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   14,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onTimer(); break;
        case 1: _t->onReadTimer(); break;
        case 2: _t->on_comboBox_LF_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->on_comboBox_RF_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->on_comboBox_LR_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->on_comboBox_RR_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->on_LF_clicked(); break;
        case 7: _t->on_LR_clicked(); break;
        case 8: _t->on_RF_clicked(); break;
        case 9: _t->on_RR_clicked(); break;
        case 10: _t->on_SET_R_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 11: _t->on_SET_G_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 12: _t->on_SET_B_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 13: _t->on_comboBox_LED_SET_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 14: _t->on_LED_COLOR_SET_clicked(); break;
        case 15: _t->on_SET_HEART_BEAT_PERIOD_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 16: _t->on_HEART_BEAT_SET_clicked(); break;
        case 17: _t->on_BTN_ORGO_INIT_clicked(); break;
        case 18: _t->on_BTN_ORGO_UP_clicked(); break;
        case 19: _t->on_BTN_ORGO_DOWN_clicked(); break;
        case 20: _t->on_BTN_ORGO_STOP_clicked(); break;
        case 21: _t->on_BTN_ORGO_GOTO_clicked(); break;
        case 22: _t->on_comboBox_LF_2_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 23: _t->on_PRESET_CONTROL_clicked(); break;
        case 24: _t->on_MULTI_INIT_clicked(); break;
        case 25: _t->on_BTN_ORGO_INIT_2_clicked(); break;
        case 26: _t->on_BTN_ORGO_INIT_3_clicked(); break;
        case 27: _t->on_BTN_ORGO_INIT_4_clicked(); break;
        case 28: _t->on_BT_CLEAR_ALRAM_clicked(); break;
        case 29: _t->on_BTN_SIMULATION_clicked(); break;
        case 30: _t->on_BTN_ORGO_LOG_STOP_clicked(); break;
        case 31: _t->on_BTN_ORGO_LOG_START_clicked(); break;
        case 32: _t->on_LE_ORGO_LOG_FILE_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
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
        if (_id < 33)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 33;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 33)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 33;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
