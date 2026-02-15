#include "class_modbus.h"

Class_Modbus::Class_Modbus(QObject *parent, QLineEdit *QLine_IP_adres_in, QLineEdit *QLine_Port_in, QLabel *label_TCP_state_in, QTextEdit *textEdit_in) : QObject(parent)
{
    QLine_IP_adres = QLine_IP_adres_in;
    QLine_Port = QLine_Port_in;
    label_TCP_state = label_TCP_state_in;
    textEdit = textEdit_in;

    TCP_State = not_connected;
    socket = new QTcpSocket();
}

void Class_Modbus::push_connect()
{
    if (TCP_State == not_connected)
       {
           socket->connectToHost(QHostAddress(QLine_IP_adres->text()),QLine_Port->text().toInt());
           connect(socket,SIGNAL(connected()),SLOT(slot_connected()));
           connect(socket,SIGNAL(disconnected()),this,SLOT(slot_disconnected()));
           connect(socket,SIGNAL(readyRead()),SLOT(slot_ReadyRead()));
           connect(socket,SIGNAL(error(QAbstractSocket::SocketError)),this,SLOT(slot_Error(QAbstractSocket::SocketError)));
    }
}

void Class_Modbus::run()
{

    switch (state)
    {
        case 0:// отправка запроса и получение данных

            socket->write(cmd_get_data,12);
            state++;
            break;

        /*case 1:
            if (OWEN_Modbus_TCP.Available >= 2 * cmd_get_data[11] + 9)
            {
                timeout = timeout_cnt;
                PLK210.Read(rx_data, 0, OWEN_Modbus_TCP.Available);
                state++;
            }
            break;

        case 2:// отправка команды и получение ответа
            if (tx_queue.Count > 0)
            {
                byte[] cmd_send_data = (byte[])tx_queue.Dequeue();
                PLK210.Write(cmd_send_data, 0, cmd_send_data[5] + 6);
                state++;
            }
            else
            {
                state = 0;
            }
            break;


        case 3:
            if (OWEN_Modbus_TCP.Available >= 12)
            {
                timeout = timeout_cnt;
                PLK210.Read(rx_respounse, 0, OWEN_Modbus_TCP.Available);
                if (tx_queue.Count == 0) state = 0;
                else state = 2;
            }
            break;*/
    }
}

bool Class_Modbus::is_conected()
{
    if(TCP_State == connected) return true;
    else return false;
}

void Class_Modbus::encode(Class_NL* NL1,Class_NL *ND1,Class_VE *VM1,Class_VE *VE1,Class_VE *VE2,Class_VE *VE3,
Class_VE *VE4,Class_VE *LID,Class_NL *Carousel,Class_NL *Grounding,Class_NL *G1,
Class_NL *G2,Class_NL *G3,Class_NL *TestR,Class_NL *MSPU,Class_NL *BPS,Class_PD *PD1,
Class_ARC *R_OK,Class_ARC *ARC,Class_Catode *Catode,Class_water *Water)
{

}

void Class_Modbus::slot_connected()
{
    TCP_State = connected;
    label_TCP_state->setText("Статус: Подключено");
}

void Class_Modbus::slot_disconnected()
{
    TCP_State = not_connected;
    label_TCP_state->setText("Статус: Отключено");
    //socket->close();
}

void Class_Modbus::slot_ReadyRead()
{
    QByteArray readData = socket->readAll();
    textEdit->append("Read data: 0x" + readData.toHex());
}

void Class_Modbus::slot_Error(QAbstractSocket::SocketError err)
{
    QString s_error = "Нет соеденения с ОВЕН\nError: "+(err==QAbstractSocket::HostNotFoundError?"The host was not found" : err==QAbstractSocket::RemoteHostClosedError?"The remotr host is closed":err==QAbstractSocket::ConnectionRefusedError?"The connection was refused":QString(socket->errorString()));
    label_TCP_state->setText("Нет соеденения с ОВЕН");
}
