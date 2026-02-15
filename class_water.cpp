#include "class_water.h"

Class_water::Class_water(QPushButton *pb_1, QPushButton *pb_2, QPushButton *pb_3, QPushButton *pb_4, QPushButton *pb_5, QPushButton *pb_6, QPushButton *pb_7, QPushButton *pb_8)
{
    for (int i = 0; i < 8; i++) pb_line[i] = new QPushButton;
    pb_line[0] = pb_1;
    pb_line[1] = pb_2;
    pb_line[2] = pb_3;
    pb_line[3] = pb_4;
    pb_line[4] = pb_5;
    pb_line[5] = pb_6;
    pb_line[6] = pb_7;
    pb_line[7] = pb_8;
    //update();
}

void Class_water::update()
{
    for (int i = 0; i < 8; i++)
    {
        if (line[i]) pb_line[i]->setStyleSheet("background-color: rgb(0,255,0);border-radius: 20px");
        else pb_line[i]->setStyleSheet("background-color: rgb(255,0,0);border-radius: 20px");
    }
}

void Class_water::change_flag(int num)
{
    line[num-1] = !line[num-1];
    //update();
}
