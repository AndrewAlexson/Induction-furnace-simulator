#ifndef CLASS_VE_H
#define CLASS_VE_H
#include <QCheckBox>
#include <QLabel>

class Class_VE
{
private:
    QCheckBox* cb_auto;
    QLabel* pb_open;
    QLabel* pb_close;
    QLabel* pb_opened;
    QLabel* pb_closed;
    bool open;
    bool close;
    bool opened;
    bool closed;

public:
    Class_VE(QCheckBox* cb_auto_in,QLabel* pb_open_in,QLabel* pb_close_in,QLabel* pb_opened_in,QLabel* pb_closed_in);
    void update();
    void exec();
    bool get_opened();
    bool get_closed();
    bool get_open();
    bool get_close();
};

#endif // CLASS_VE_H
