#include "FaultDetailDialog.h"
#include "ui_FaultDetailDialog.h"

FaultDetailDialog::FaultDetailDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::FaultDetailDialog)
{
    ui->setupUi(this);
    this->setWindowTitle("详细信息");       // 窗口标题
    this->setFixedSize(550, 650);          // 固定窗口大小（防止拉伸变形）
    this->setModal(true);                  // 模态窗口（阻塞父窗口操作）
}

FaultDetailDialog::~FaultDetailDialog()
{
    delete ui;
}

void FaultDetailDialog::setFaultInfo(const FaultInfo &fault)
{
    ui->vehicle_label->setText(fault.vehicleModelName);
    ui->fault_type_label->setText(fault.faultTypeName);
    ui->fault_status_label->setText(fault.faultStatusName);
    ui->fault_des_label->setText(fault.faultDesc);
    ui->fault_res_label->setText(fault.faultReason);
    ui->sol_label->setText(fault.solution);
    ui->occur_miles_label->setText(QString::number(fault.occurMileage));
    ui->occur_times_label->setText(fault.occurTime.toString());
    ui->reporter_label->setText(fault.reporter);
    ui->handler_label->setText(fault.handler);
    ui->remark_label->setText(fault.remark);
}
