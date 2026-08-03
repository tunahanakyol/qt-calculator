#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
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
    ~MainWindow() override;

private:
    Ui::MainWindow *ui;
    double firstValue;
    double secondValue;
    double result;
    QPushButton* binaryOperator;


private slots:
    void digit_pressed();

    void on_decimalPushButton_released();
    void unary_operation_pressed();
    void on_clearPushButton_released();
    void on_equalPushButton_released();
    void binary_operation_pressed();
    void on_addPushButton_released();
};
#endif // MAINWINDOW_H
