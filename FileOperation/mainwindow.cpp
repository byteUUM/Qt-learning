#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QPlainTextEdit"
#include "QFileDialog"
#include "QFontDialog"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QMenuBar* menuBar = this->menuBar();
    this->setMenuBar(menuBar);

    QMenu* menu1 = new QMenu("文件");
    menuBar->addMenu(menu1);

    QAction* action1 = new QAction("新建");
    QAction* action2 = new QAction("打开");
    QAction* action3 = new QAction("保存");
    QAction* action4 = new QAction("属性");
    menu1->addAction(action1);
    menu1->addAction(action2);
    menu1->addAction(action3);
    menu1->addAction(action4);

    edit = new QPlainTextEdit();
    // QFont font = QFontDialog::getFont(nullptr,this);
    // font.setPixelSize(20);
    // edit->setFont(font);
    this->setCentralWidget(edit);

    connect(action2,&QAction::triggered,this,&MainWindow::openHandle);
    connect(action3,&QAction::triggered,this,&MainWindow::saveHandle);
    connect(action4,&QAction::triggered,this,&MainWindow::stateHandle);

}

void MainWindow::openHandle()
{
    //获取文件路径
    QString filePath = QFileDialog::getOpenFileName();

    //把文件显示到状态栏
    QStatusBar* statusBar = this->statusBar();
    statusBar->showMessage(filePath);

    //构造QFile然后打开文件
    QFile file(filePath);
    bool ret = file.open(QIODevice::ReadOnly);
    if(!ret)
    {
        statusBar->showMessage(filePath+"open fail");
        return;
    }
    QString str = file.readAll();
    file.close();
    edit->setPlainText(str);
}

void MainWindow::saveHandle()
{
    //获取文件路径
    QString filePath = QFileDialog::getSaveFileName();

    //把文件显示到状态栏
    QStatusBar* statusBar = this->statusBar();
    statusBar->showMessage(filePath);

    //构造QFile然后打开文件
    QFile file(filePath);
    bool ret = file.open(QIODevice::WriteOnly);
    if(!ret)
    {
        statusBar->showMessage(filePath+"save fail");
        return;
    }

    QString str = edit->toPlainText();
    file.write(str.toUtf8());
    file.close();
}

void MainWindow::stateHandle()
{
    QString filePath = QFileDialog::getOpenFileName();
    QFileInfo fileInfo = QFileInfo(filePath);
    qDebug()<<fileInfo.fileName();
    qDebug()<<fileInfo.filePath();
    qDebug()<<fileInfo.size();
}

MainWindow::~MainWindow()
{
    delete ui;
}
