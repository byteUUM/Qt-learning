#include "widget.h"
#include "ui_widget.h"
#include "mylabel.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    //this->setMouseTracking(true);
    // MyLabel* label = new MyLabel(this);
    // label->setText("hello world");
    // label->move(300,300);
    // label->resize(100,80);
}

void Widget::mouseMoveEvent(QMouseEvent *event)
{
    qDebug()<<event->x()<<event->y();
}

void Widget::wheelEvent(QWheelEvent *event)
{
    qDebug() << event->angleDelta().y();
}

void Widget::keyPressEvent(QKeyEvent *event)
{
    qDebug()<<event->key();
    if(event->key()==Qt::Key_Q&&event->modifiers()==Qt::ControlModifier)
        this->close();
}

Widget::~Widget()
{
    delete ui;
}
