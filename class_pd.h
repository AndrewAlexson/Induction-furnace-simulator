#ifndef CLASS_PD_H
#define CLASS_PD_H
#include <QPushButton>

class Class_PD
{
private:
    QPushButton* pb_vac;
    QPushButton* pb_atm;
    bool vac;
    bool atm;
public:
    Class_PD(QPushButton* pb_vac_in,QPushButton* pb_atm_in);
    void update();
    void chande_flag_atm();
    void chande_flag_vac();
    bool get_vac();
    bool get_atm();
};

#endif // CLASS_PD_H
