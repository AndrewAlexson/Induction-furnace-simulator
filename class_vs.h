#ifndef CLASS_VS_H
#define CLASS_VS_H
#include <QWidget>
#include <class_nl.h>

namespace Ui {
class Widget;
}

class Class_VS
{
private:
    Ui::Widget *ui;
    Class_NL* NL1;
    Class_NL* ND1;



public:
    Class_VS(QWidget *parent = 0);
};

#endif // CLASS_VS_H
