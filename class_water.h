#ifndef CLASS_WATER_H
#define CLASS_WATER_H
#include <QPushButton>

class Class_water
{
private:
    bool line[8] = {true, true, true, true, true, true, true, false};
    QPushButton* pb_line[8];

public:
    Class_water(QPushButton* pb_1,QPushButton* pb_2,QPushButton* pb_3,QPushButton* pb_4,QPushButton* pb_5,QPushButton* pb_6,QPushButton* pb_7,QPushButton* pb_8);
    void update();
    void change_flag(int num);
};

#endif // CLASS_WATER_H
