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

    double frontSpringRate = ui->frontSpringRateEdit->text().toDouble();
    double frontDampingCoeff = ui->frontDampingCoeffEdit->text().toDouble();
    double frontMotionRatio = ui->frontMotionRatioEdit->text().toDouble();
    double frontTireRate = ui->frontTireRateEdit->text().toDouble();
    double frontUnsprungMass = ui->frontUnsprungMassEdit->text().toDouble();

    double rearSpringRate = ui->rearSpringRateEdit->text().toDouble();
    double rearDampingCoeff = ui->rearDampingCoeffEdit->text().toDouble();
    double rearMotionRatio = ui->rearMotionRatioEdit->text().toDouble();
    double rearTireRate = ui->rearTireRateEdit->text().toDouble();
    double rearUnsprungMass = ui->rearUnsprungMassEdit->text().toDouble();

    Suspension frontSuspension(
        springRateImperialToMetric(frontSpringRate),
        frontDampingCoeff,
        frontMotionRatio,
        frontTireRate,
        frontUnsprungMass
    );

    Suspension rearSuspension(
        springRateImperialToMetric(rearSpringRate),
        rearDampingCoeff,
        rearMotionRatio,
        rearTireRate,
        rearUnsprungMass
    );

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

