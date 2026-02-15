#include "class_catode.h"

Class_Catode::Class_Catode(QLabel* pb_up_in,QLabel* pb_upmid_in,QLabel* pb_mid_in,QLabel* pb_downmid_in,QLabel* pb_down_in,QLabel* pb_go_up_in,QLabel* pb_go_down_in)
{
    pb_up = pb_up_in;
    pb_upmid = pb_upmid_in;
    pb_mid = pb_mid_in;
    pb_downmid = pb_downmid_in;
    pb_down = pb_down_in;
    pb_go_up = pb_go_up_in;
    pb_go_down = pb_go_down_in;
    shift_reg = 1;
    up = false;
    upmid = false;
    mid = false;
    downmid = false;
    down = false;
    go_up = false;
    go_down = false;
    //update();
    //update();
}

void Class_Catode::update()
{
    if (go_up) pb_go_up->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_go_up->setStyleSheet("background-color: rgb(255,0,0);");
    if (go_down) pb_go_down->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_go_down->setStyleSheet("background-color: rgb(255,0,0);");
    if (up) pb_up->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_up->setStyleSheet("background-color: rgb(255,0,0);");
    if (upmid) pb_upmid->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_upmid->setStyleSheet("background-color: rgb(255,0,0);");
    if (mid) pb_mid->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_mid->setStyleSheet("background-color: rgb(255,0,0);");
    if (downmid) pb_downmid->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_downmid->setStyleSheet("background-color: rgb(255,0,0);");
    if (down) pb_down->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_down->setStyleSheet("background-color: rgb(255,0,0);");

    down = ((shift_reg & 1 << 0) > 0) ? true : false;
    downmid = ((shift_reg & 1 << 2) > 0) ? true : false;
    mid = ((shift_reg & 1 << 4) > 0) ? true : false;
    upmid = ((shift_reg & 1 << 6) > 0) ? true : false;
    up = ((shift_reg & 1 << 8) > 0) ? true : false; 
}

void Class_Catode::exec()
{
    if ((go_up) && (shift_reg != 256)) shift_reg <<= 1;
    if ((go_down) && (shift_reg != 1)) shift_reg >>= 1;
}

bool Class_Catode::get_up()
{
    return up;
}

bool Class_Catode::get_upmid()
{
    return upmid;
}

bool Class_Catode::get_mid()
{
    return mid;
}

bool Class_Catode::get_downmid()
{
    return downmid;
}

bool Class_Catode::get_down()
{
    return down;
}
