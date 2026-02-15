#include "widget.h"
#include "ui_widget.h"


Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);


    NL1 = new Class_NL(ui->checkBox_NL1,ui->label_NL1_DO,ui->label_NL1_DI);
    ND1 = new Class_NL(ui->checkBox_ND1,ui->label_ND1_DO,ui->label_ND1_DI);
    Carousel = new Class_NL(ui->checkBox_ROT,ui->label_carousel_DO,ui->label_carousel_DI);
    Grounding = new Class_NL(ui->checkBox_GND,ui->label_grounding_DO,ui->label_grounding_DI);
    G1 = new Class_NL(ui->checkBox_Ar,ui->label_G1_DO,ui->label_G1_DI);
    G2 = new Class_NL(ui->checkBox_N2,ui->label_G2_DO,ui->label_G2_DI);
    G3 = new Class_NL(ui->checkBox_C2H2,ui->label_G3_DO,ui->label_G3_DI);
    TestR = new Class_NL(ui->checkBox_TestR,ui->label_testR_DO,ui->label_testR_DI);
    MSPU = new Class_NL(ui->checkBox_MSPU,ui->label_MSPU_DO,ui->label_MSPU_DI);
    BPS = new Class_NL(ui->checkBox_BPS,ui->label_BPS_DO,ui->label_BPS_DI);
    VM1 = new Class_VE(ui->checkBox_VM1,ui->label_VM1_DO_open,ui->label_VM1_DO_close,ui->label_VM1_DI_opened,ui->label_VM1_DI_closed);
    VE1 = new Class_VE(ui->checkBox_VE1,ui->label_VE1_DO_open,ui->label_VE1_DO_close,ui->label_VE1_DI_opened,ui->label_VE1_DI_closed);
    VE2 = new Class_VE(ui->checkBox_VE2,ui->label_VE2_DO_open,ui->label_VE2_DO_close,ui->label_VE2_DI_opened,ui->label_VE2_DI_closed);
    VE3 = new Class_VE(ui->checkBox_VE3,ui->label_VE3_DO_open,ui->label_VE3_DO_close,ui->label_VE3_DI_opened,ui->label_VE3_DI_closed);
    VE4 = new Class_VE(ui->checkBox_VE4,ui->label_VE4_DO_open,ui->label_VE4_DO_close,ui->label_VE4_DI_opened,ui->label_VE4_DI_closed);
    LID = new Class_VE(ui->checkBox_LID,ui->label_LID_DO_open,ui->label_LID_DO_close,ui->label_LID_DI_opened,ui->label_LID_DI_closed);
    PD1 = new Class_PD(ui->label_PD1_VAC,ui->label_PD1_ATM);
    R_OK = new Class_ARC(ui->label_R_OK_DI);
    ARC = new Class_ARC(ui->label_ARC_DI);
    Catode = new Class_Catode(ui->label_up,ui->label_upmid,ui->label_mid,ui->label_downmid,ui->label_down,ui->label_go_up,ui->label_go_down);
    Water = new Class_water(ui->pb_1,ui->pb_2,ui->pb_3,ui->pb_4,ui->pb_5,ui->pb_6,ui->pb_7,ui->pb_8);
    Comm = new Class_Modbus(this,ui->IP,ui->Port,ui->label_6,ui->textEdit);

    ui->Slider_G1->setValue(G1_value);
    ui->Slider_G2->setValue(G2_value);
    ui->Slider_G3->setValue(G3_value);
    ui->Slider_PT1->setValue(PT1_value);
    ui->Slider_PT2->setValue(PT2_value);
    ui->Slider_PT3->setValue(PT3_value);

    timer_GUI_update = new QTimer(this);
    connect(timer_GUI_update,SIGNAL(timeout()),this,SLOT(slot_timer_GUI_update()));
    timer_comm = new QTimer(this);
    connect(timer_comm,SIGNAL(timeout()),this,SLOT(slot_timer_comm()));
    timer_exec = new QTimer(this);
    connect(timer_exec,SIGNAL(timeout()),this,SLOT(slot_timer_exec()));

    timer_GUI_update->start(200);
    timer_comm->start(100);
    timer_exec->start(500);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::update()
{
    NL1->update();
    ND1->update();
    Carousel->update();
    Grounding->update();
    G1->update();
    G2->update();
    G3->update();
    TestR->update();
    MSPU->update();
    BPS->update();
    VM1->update();
    VE1->update();
    VE2->update();
    VE3->update();
    VE4->update();
    LID->update();
    PD1->update();
    R_OK->update();
    ARC->update();
    Catode->update();
    Water->update();
}

void Widget::exec()
{
    NL1->exec();
    ND1->exec();
    Carousel->exec();
    Grounding->exec();
    G1->exec();
    G2->exec();
    G3->exec();
    TestR->exec();
    MSPU->exec();
    BPS->exec();
    VM1->exec();
    VE1->exec();
    VE2->exec();
    VE3->exec();
    VE4->exec();
    LID->exec();
    Catode->exec();
}

void Widget::on_Slider_PT1_valueChanged(int value)
{
    ui->label_PT1_value->setText(QString::number(value));
    PT1_value = value;
}

void Widget::on_Slider_PT2_valueChanged(int value)
{
    ui->label_PT2_value->setText(QString::number(value));
    PT2_value = value;
}

void Widget::on_Slider_PT3_valueChanged(int value)
{
    ui->label_PT3_value->setText(QString::number(value));
    PT3_value = value;
}

void Widget::on_Slider_G1_valueChanged(int value)
{
    ui->label_G1_value->setText(QString::number(value));
    G1_value = value;
}

void Widget::on_Slider_G2_valueChanged(int value)
{
    ui->label_G2_value->setText(QString::number(value));
    G2_value = value;
}


void Widget::on_Slider_G3_valueChanged(int value)
{
    ui->label_G3_value->setText(QString::number(value));
    G3_value = value;
}

void Widget::on_label_PD1_ATM_clicked()
{
     PD1->chande_flag_atm();
}

void Widget::on_label_PD1_VAC_clicked()
{
    PD1->chande_flag_vac();
}

void Widget::on_label_R_OK_DI_clicked()
{
    R_OK->change_flag();
}

void Widget::on_label_ARC_DI_clicked()
{
    ARC->change_flag();
}

void Widget::on_pb_1_clicked()
{
    Water->change_flag(1);
}

void Widget::on_pb_2_clicked()
{
    Water->change_flag(2);
}

void Widget::on_pb_3_clicked()
{
    Water->change_flag(3);
}

void Widget::on_pb_4_clicked()
{
    Water->change_flag(4);
}

void Widget::on_pb_5_clicked()
{
    Water->change_flag(5);
}

void Widget::on_pb_6_clicked()
{
    Water->change_flag(6);
}

void Widget::on_pb_7_clicked()
{
    Water->change_flag(7);
}

void Widget::on_pb_8_clicked()
{
    Water->change_flag(8);
}

void Widget::slot_timer_GUI_update()
{
   Comm->encode(NL1,ND1,VM1,VE1,VE2,VE3,VE4,LID,Carousel,Grounding,G1,G2,G3,TestR,MSPU,BPS,
                PD1,R_OK,ARC,Catode,Water);
   update();
}

void Widget::slot_timer_comm()
{
    if(Comm->is_conected()) Comm->run();
}

void Widget::slot_timer_exec()
{
    exec();
}

void Widget::on_pushButton_clicked()
{
    Comm->push_connect();

}
