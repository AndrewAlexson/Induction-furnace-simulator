#include "class_pd.h"

Class_PD::Class_PD(QPushButton *pb_vac_in, QPushButton *pb_atm_in)
{
    pb_vac = pb_vac_in;
    pb_atm = pb_atm_in;
    vac = false;
    atm = false;
    //update();
}

void Class_PD::update()
{
    if (vac) pb_vac->setStyleSheet("background-color: rgb(0,255,0);border-radius: 20px");
    else pb_vac->setStyleSheet("background-color: rgb(255,0,0);border-radius: 20px");

    if (atm) pb_atm->setStyleSheet("background-color: rgb(0,255,0);border-radius: 20px");
    else pb_atm->setStyleSheet("background-color: rgb(255,0,0);border-radius: 20px");
}

void Class_PD::chande_flag_atm()
{
    atm = !atm;
    //update();
}

void Class_PD::chande_flag_vac()
{
    vac = !vac;
    //update();
}

bool Class_PD::get_vac()
{
    return vac;
}

bool Class_PD::get_atm()
{
    return atm;
}
