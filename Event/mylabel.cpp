#include "mylabel.h"
#include <QMouseEvent>

MyLabel::MyLabel(QWidget* parent):QLabel(parent) {}

void MyLabel::enterEvent(QEnterEvent *event)
{
    this->setText("鼠标进入事件");
}
void MyLabel::leaveEvent(QEvent *event)
{
    this->setText("鼠标离开事件");
}

void MyLabel::mousePressEvent(QMouseEvent* event)
{
    if(event->button()==Qt::LeftButton)
        this->setText("鼠标左键按下");
    if(event->button()==Qt::RightButton)
        this->setText("鼠标右键按下");
    //当前 event 对象就包含了鼠标点击位置的坐标.
    qDebug()<< event->x() <<","<< event->y();
    //globalx 和 globalY是以屏幕左上角为原点，获取的坐标.
    qDebug() << event->globalX() << "," << event->globalY();
}

void MyLabel::mouseReleaseEvent(QMouseEvent *event)
{
    if(event->button()==Qt::LeftButton)
        this->setText("鼠标左键被释放");
    if(event->button()==Qt::RightButton)
        this->setText("鼠标右键被释放");
}

void MyLabel::mouseDoubleClickEvent(QMouseEvent *event)
{
    if(event->button()==Qt::LeftButton)
        this->setText("鼠标左键被双击");
    if(event->button()==Qt::RightButton)
        this->setText("鼠标右键被双击");
}
