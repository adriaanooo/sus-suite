#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "suspension.h"
#include "utilities.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    double sprungMass = ui->sprungMassEdit->text().toDouble();
    double massPercFront = ui->massPercFrontEdit->text().toDouble();

    frontSuspension.springRate = springRateImperialToMetric(ui->frontSpringRateEdit->text().toDouble());
    frontSuspension.dampingCoeff = ui->frontDampingCoeffEdit->text().toDouble();
    frontSuspension.motionRatio = ui->frontMotionRatioEdit->text().toDouble();
    frontSuspension.tireRate = ui->frontTireRateEdit->text().toDouble();
    frontSuspension.unsprungMass = ui->frontUnsprungMassEdit->text().toDouble();

    rearSuspension.springRate = springRateImperialToMetric(ui->rearSpringRateEdit->text().toDouble());
    rearSuspension.dampingCoeff = ui->rearDampingCoeffEdit->text().toDouble();
    rearSuspension.motionRatio = ui->rearMotionRatioEdit->text().toDouble();
    rearSuspension.tireRate = ui->rearTireRateEdit->text().toDouble();
    rearSuspension.unsprungMass = ui->rearUnsprungMassEdit->text().toDouble();

    double frontSprungMass = massPercFront * sprungMass / 2;
    double rearSprungMass = (1 - massPercFront) * sprungMass / 2;

    ui->frontRideFreqOutput->setText(
        QString::number(frontSuspension.rideFrequency(frontSprungMass), 'f', 2)
    );

    ui->rearRideFreqOutput->setText(
        QString::number(rearSuspension.rideFrequency(rearSprungMass), 'f', 2)
    );

    ui->frontWheelhopFreqOutput->setText(
        QString::number(frontSuspension.wheelhopFrequency(), 'f', 2)
    );

    ui->rearWheelhopFreqOutput->setText(
        QString::number(rearSuspension.wheelhopFrequency(), 'f', 2)
    );
}

