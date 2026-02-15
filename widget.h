#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <class_nl.h>
#include <class_ve.h>
#include <class_pd.h>
#include <class_arc.h>
#include <class_catode.h>
#include <class_water.h>
#include <QTimer>
#include <class_modbus.h>

namespace Ui {
class Widget;
}

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = 0);
    ~Widget();
    void update();
    void exec();

private slots:
    void on_Slider_PT1_valueChanged(int value);
    void on_Slider_PT2_valueChanged(int value);
    void on_Slider_PT3_valueChanged(int value);
    void on_Slider_G1_valueChanged(int value);
    void on_Slider_G2_valueChanged(int value);
    void on_Slider_G3_valueChanged(int value);
    void on_label_PD1_ATM_clicked();
    void on_label_PD1_VAC_clicked();
    void on_label_R_OK_DI_clicked();
    void on_label_ARC_DI_clicked();
    void on_pb_1_clicked();
    void on_pb_2_clicked();
    void on_pb_3_clicked();
    void on_pb_4_clicked();
    void on_pb_5_clicked();
    void on_pb_6_clicked();
    void on_pb_7_clicked();
    void on_pb_8_clicked();
    void slot_timer_GUI_update();
    void slot_timer_comm();
    void slot_timer_exec();
    void on_pushButton_clicked();

private:
    Ui::Widget *ui;
    Class_NL *NL1;
    Class_NL *ND1;
    Class_VE *VM1;
    Class_VE *VE1;
    Class_VE *VE2;
    Class_VE *VE3;
    Class_VE *VE4;
    Class_VE *LID;
    Class_NL *Carousel;
    Class_NL *Grounding;
    Class_NL *G1;
    Class_NL *G2;
    Class_NL *G3;
    Class_NL *TestR;
    Class_NL *MSPU;
    Class_NL *BPS;
    Class_PD *PD1;
    Class_ARC *R_OK;
    Class_ARC *ARC;
    Class_Catode *Catode;
    Class_water *Water;
    Class_Modbus *Comm;

    int PT1_value = 9000;
    int PT2_value = 9000;
    int PT3_value = 9000;

    int G1_value = 99;
    int G2_value = 99;
    int G3_value = 99;

    QTimer* timer_GUI_update;
    QTimer* timer_comm;
    QTimer* timer_exec;

};

#endif // WIDGET_H
