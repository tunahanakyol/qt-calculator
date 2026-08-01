#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->zeroPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->onePushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->twoPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->threePushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->fourPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->fivePushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->sixPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->sevenPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->eightPushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->ninePushButton, SIGNAL(released()), this, SLOT(digit_pressed()));
    connect(ui->plusMinusPushButton, SIGNAL(released()), this, SLOT(unary_operation_pressed()));
    connect(ui->percentPushButton, SIGNAL(released()),this, SLOT(unary_operation_pressed()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::digit_pressed()
{
    QPushButton* button = (QPushButton*)sender();
    double labelNumber;
    QString newLabel;

    labelNumber = (ui->textLabel->text() + button->text()).toDouble();
    newLabel = QString::number(labelNumber,'g', 15);

    ui->textLabel->setText(newLabel);

}

void MainWindow::on_decimalPushButton_released()
{
    ui->textLabel->setText(ui->textLabel->text() + ".");

}

void MainWindow::unary_operation_pressed()
{
    QPushButton* button = (QPushButton*)sender();
    double labelNumber;
    QString newLabel;
    if (button->text() == "+/-")
    {
        labelNumber = ui->textLabel->text().toDouble();
        labelNumber = labelNumber * -1;
        newLabel = QString::number(labelNumber, 'g', 15);
        ui->textLabel->setText(newLabel);
    }
    else if(button->text() == "%")
    {
        labelNumber = ui->textLabel->text().toDouble();
        labelNumber = labelNumber * 0.01;
        newLabel = QString::number(labelNumber, 'g', 15);
        ui->textLabel->setText(newLabel);
    }



}


void MainWindow::on_clearPushButton_released()
{
    // ui->textLabel->setText("0");
    ui->textLabel->clear();
    ui->textLabel->setText("0");
}


void MainWindow::on_equalPushButton_released()
{

}

void MainWindow::binary_operation_pressed()
{
    QPushButton* button = (QPushButton*)sender();
}

