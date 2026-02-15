#ifndef CLASS_MODBUS_H
#define CLASS_MODBUS_H
#include <QTcpSocket>
#include <QHostAddress>
#include <QMessageBox>
#include <QLabel>
#include <QLineEdit>
#include <QObject>
#include <class_nl.h>
#include <class_ve.h>
#include <class_pd.h>
#include <class_arc.h>
#include <class_catode.h>
#include <class_water.h>
#include <QTextEdit>

class Class_Modbus : public QObject
{
    Q_OBJECT
public:
    explicit Class_Modbus(QObject *parent,QLineEdit* QLine_IP_adres_in,QLineEdit* QLine_Port_in,QLabel* label_TCP_state_in,QTextEdit* textEdit_in);
    void push_connect();
    void run();
    bool is_conected();
    void encode(Class_NL* NL1,Class_NL *ND1,Class_VE *VM1,Class_VE *VE1,Class_VE *VE2,Class_VE *VE3,
                Class_VE *VE4,Class_VE *LID,Class_NL *Carousel,Class_NL *Grounding,Class_NL *G1,
                Class_NL *G2,Class_NL *G3,Class_NL *TestR,Class_NL *MSPU,Class_NL *BPS,Class_PD *PD1,
                Class_ARC *R_OK,Class_ARC *ARC,Class_Catode *Catode,Class_water *Water);
private slots:
    void slot_connected();
    void slot_disconnected();
    void slot_ReadyRead();
    void slot_Error(QAbstractSocket::SocketError err);

private:
    QTextEdit* textEdit;
    QLineEdit* QLine_IP_adres;
    QLineEdit* QLine_Port;
    QLabel* label_TCP_state;
    QTcpSocket* socket;
    enum stateTCP{not_connected,connected,error};
    stateTCP TCP_State;

    int state = 0;
    // 0 - отправка запроса на получение данных
    // 1 - ожидание получения данных
    // 2 - отправка команды
    // 3 - ожидание ответа на команду

    int timeout = 20;
    const int timeout_cnt = 20;

    char cmd_get_data[12] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x00, 0x04, 0x00, 0x00, 0x00, 0x70 };// запрос на чтение
    char cmd_send_data[17] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x0B, 0x00, 0x10, 0x00, 0x00, 0x00, 0x02, 0x04, 0x00, 0x00, 0x00, 0x00 };
    char* tx_coeff = new char[213];
    char* rx_respounse = new char[40]; // ответ на запись (отправку команды)
    char* rx_data = new char[600]; // таблица принятых данных регистров
    char* reg = new char[2];
    char reg_value[2] = { 0, 0 };
    int* registers = new int[256]; // набор регистров
    int j = 0;
};

#endif // CLASS_MODBUS_H
