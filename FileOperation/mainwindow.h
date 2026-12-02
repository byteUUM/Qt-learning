#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPlainTextEdit>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);

    void openHandle();
    void saveHandle();
    void stateHandle();

    ~MainWindow() override;

private:
    QPlainTextEdit* edit;
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
