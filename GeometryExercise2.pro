TARGET = GeometryExercise
TEMPLATE = app

QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    exermanager.cpp \
    geometry.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    exermanager.h \
    geometry.h \
    mainwindow.h

FORMS += \
    mainwindow.ui

# 支持数学库（计算圆形/三角形时用到M_PI）
LIBS += -lm
# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
