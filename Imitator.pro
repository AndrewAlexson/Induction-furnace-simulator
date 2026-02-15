#-------------------------------------------------
#
# Project created by QtCreator 2025-11-11T14:51:42
#
#-------------------------------------------------

QT       += core gui network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = Imitator
TEMPLATE = app


SOURCES += main.cpp\
        widget.cpp \
    class_nl.cpp \
    class_ve.cpp \
    class_pd.cpp \
    class_arc.cpp \
    class_catode.cpp \
    class_water.cpp \
    class_modbus.cpp

HEADERS  += widget.h \
    class_nl.h \
    class_ve.h \
    class_pd.h \
    class_arc.h \
    class_catode.h \
    class_water.h \
    class_modbus.h

FORMS    += widget.ui
