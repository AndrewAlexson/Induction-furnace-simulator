#ifndef CLASS_ARC_H
#define CLASS_ARC_H
#include <QPushButton>

class Class_ARC
{
private:
    QPushButton* pb_sensor;
    bool sensor;
public:
    Class_ARC(QPushButton* pb_sensor_in);
    void update();
    void change_flag();
    bool get_sensor();
};

#endif // CLASS_ARC_H
