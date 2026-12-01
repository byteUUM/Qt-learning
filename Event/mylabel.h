#ifndef MYLABEL_H
#define MYLABEL_H

#include <QLabel>
#include <QMouseEvent>

class MyLabel : public QLabel
{
public:
    MyLabel(QWidget* parent = nullptr);
    //鼠标进入
    virtual void enterEvent(QEnterEvent* event);
    //鼠标离开
    virtual void leaveEvent(QEvent* event);
    //鼠标按下
    virtual void mousePressEvent(QMouseEvent* event);
    //鼠标释放
    virtual void mouseReleaseEvent(QMouseEvent* event);
    //鼠标双击
    virtual void mouseDoubleClickEvent(QMouseEvent* event);
};

#endif // MYLABEL_H
