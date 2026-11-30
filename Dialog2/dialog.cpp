#include "dialog.h"
#include <QLabel>
#include <QVBoxLayout>
#include <QPushButton>

Dialog::Dialog(QWidget* parent)
    : QDialog(parent)
{
    this->setWindowTitle("对话框");

    QVBoxLayout* blayout = new QVBoxLayout();
    this->setLayout(blayout);

    QLabel* label = new QLabel("这是一个对话框",this);

    QPushButton* button = new QPushButton("关闭",this);
    connect(button,&QPushButton::clicked,this,[=](){
        this->close();
    });

    blayout->addWidget(label);
    blayout->addWidget(button);
}
