#include "class_ve.h"

Class_VE::Class_VE(QCheckBox* cb_auto_in,QLabel* pb_open_in,QLabel* pb_close_in,QLabel* pb_opened_in,QLabel* pb_closed_in)
{
    closed = true;
    close = false;
    opened = false;
    open = false;
    cb_auto = cb_auto_in;
    pb_open = pb_open_in;
    pb_close = pb_close_in;
    pb_opened = pb_opened_in;
    pb_closed = pb_closed_in;
    //update();
}

void Class_VE::update()
{
    if (open) pb_open->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_open->setStyleSheet("background-color: rgb(255,0,0);");
    if (close) pb_close->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_close->setStyleSheet("background-color: rgb(255,0,0);");

    if (opened) pb_opened->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_opened->setStyleSheet("background-color: rgb(255,0,0);");
    if (closed) pb_closed->setStyleSheet("background-color: rgb(0,255,0);");
    else pb_closed->setStyleSheet("background-color: rgb(255,0,0);");
}

void Class_VE::exec()
{
    if (cb_auto->isChecked())
    {
         if (open)
         {
              opened = true;
              closed = false;
         }
         if (close)
         {
              opened = false;
              closed = true;
         }
    }
}

bool Class_VE::get_opened()
{
    return opened;
}

bool Class_VE::get_closed()
{
    return closed;
}

bool Class_VE::get_open()
{
    return open;
}

bool Class_VE::get_close()
{
    return close;
}
