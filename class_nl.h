#ifndef CLASS_NL_H
#define CLASS_NL_H
#include <QCheckBox>
#include <QLabel>

class Class_NL
{
private:
    QCheckBox* cb_auto;
    QLabel* pb_rele;
    QLabel* pb_sensor;
    bool rele;
    bool sensor;

public:
    Class_NL(QCheckBox* cb_auto_in,QLabel* pb_rele_in,QLabel* pb_sensor_in);
    void update();
    void exec();
    bool get_sensor();
    bool get_rele();
};

#endif // CLASS_NL_H
