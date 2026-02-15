#include "class_arc.h"

Class_ARC::Class_ARC(QPushButton* pb_sensor_in)
{
    pb_sensor = pb_sensor_in;
    sensor = false;
    //update();
}

void Class_ARC::update()
{
    if (sensor) pb_sensor->setStyleSheet("background-color: rgb(0,255,0);border-radius: 20px");
    else pb_sensor->setStyleSheet("background-color: rgb(255,0,0);border-radius: 20px");
}

void Class_ARC::change_flag()
{
    sensor = !sensor;
    //update();
}

bool Class_ARC::get_sensor()
{
    return sensor;
}
