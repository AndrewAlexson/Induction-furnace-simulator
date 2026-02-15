#ifndef CLASS_CATODE_H
#define CLASS_CATODE_H
#include <QLabel>

class Class_Catode
{
private:
    QLabel* pb_up;
    QLabel* pb_upmid;
    QLabel* pb_mid;
    QLabel* pb_downmid;
    QLabel* pb_down;
    QLabel* pb_go_up;
    QLabel* pb_go_down;
    int shift_reg;
    bool up;
    bool upmid;
    bool mid;
    bool downmid;
    bool down;
    bool go_up;
    bool go_down;

public:
    Class_Catode(QLabel* pb_up_in,QLabel* pb_upmid_in,QLabel* pb_mid_in,QLabel* pb_downmid_in,QLabel* pb_down_in,QLabel* pb_go_up_in,QLabel* pb_go_down_in);
    void update();
    void exec();
    bool get_up();
    bool get_upmid();
    bool get_mid();
    bool get_downmid();
    bool get_down();
};

#endif // CLASS_CATODE_H
