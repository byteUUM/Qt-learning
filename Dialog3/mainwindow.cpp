#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QColorDialog>
#include <QFileDialog>
#include <QFontDialog>
#include <QInputDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // QMessageBox* message = new QMessageBox(this);
    // message->setWindowTitle("窗口标题");
    // message->setText("这是一个对话框");
    // message->setIcon(QMessageBox::Warning);//消息类型
    // message->setStandardButtons(QMessageBox::Ok | QMessageBox::Save | QMessageBox::Cancel);
    // message->show();
    // message->setAttribute(Qt::WA_DeleteOnClose);

    QColor color = QColorDialog::getColor(QColor(0,255,0),this,"请选择颜色");
    qDebug()<<color;

    this->setStyleSheet("background-color: rgb("+QString::number(color.red())+
                        ","+QString::number(color.green())+
                        ","+QString::number(color.blue())+")");

    QMenuBar* menuBar = this->menuBar();
    this->setMenuBar(menuBar);

    QMenu* menu1 = new QMenu("文件(&F)");
    menuBar->addMenu(menu1);

    QAction* action1 = new QAction("打开(&O)");
    QAction* action2 = new QAction("保存(&S)");
    menu1->addAction(action1);
    menu1->addAction(action2);

    connect(action1,&QAction::triggered,this,[=](){
        QString openPath = QFileDialog::getOpenFileName(this);
        qDebug()<<openPath;
    });

    connect(action2,&QAction::triggered,this,[=](){
        QString savePath = QFileDialog::getSaveFileName(this);
        qDebug()<<savePath;
    });

    bool isOk = false;
    QFont font = QFontDialog::getFont(&isOk);
    if(isOk) qDebug()<<font;

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    int ret = QMessageBox::warning(this,"窗口标题","对话框文本",QMessageBox::Ok | QMessageBox::Cancel);
    if(ret == QMessageBox::Ok) qDebug()<<"ok";
    else qDebug()<<"cancel";
}


void MainWindow::on_pushButton_2_clicked()
{
    int ret = QInputDialog::getInt(this,"整数输入对话框","请输入一个整数");
    qDebug()<<ret;
}
void MainWindow::on_pushButton_3_clicked()
{
    int ret = QInputDialog::getDouble(this,"浮点数输入对话框","请输入一个浮点数");
    qDebug()<<ret;
}
void MainWindow::on_pushButton_4_clicked()
{
    QStringList item;
    item.push_back("111");
    item.push_back("222");
    item.push_back("333");
    QString ret = QInputDialog::getItem(this,"条目选择对话框","请选择一个条目",item);
    qDebug()<<ret;
}

