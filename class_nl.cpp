#include "class_nl.h"

Class_NL::Class_NL(QCheckBox* cb_auto_in,QLabel* pb_rele_in,QLabel* pb_sensor_in)
{
    cb_auto = cb_auto_in;
    pb_rele = pb_rele_in;
    pb_sensor = pb_sensor_in;
    rele = false;
    sensor = false;
    //update();
}

void Class_NL::update()
{
    if (rele) pb_rele->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_rele->setStyleSheet("background-color: rgb(255,0,0);");

    if (sensor) pb_sensor->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_sensor->setStyleSheet("background-color: rgb(255,0,0);");
}

void Class_NL::exec()
{
    if (cb_auto->isChecked()) sensor = rele;
}

bool Class_NL::get_sensor()
{
    return sensor;
}

bool Class_NL::get_rele()
{
    return rele;
}
