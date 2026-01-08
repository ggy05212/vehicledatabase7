#ifndef FAULTDETAILDIALOG_H
#define FAULTDETAILDIALOG_H

#include <QDialog>
#include"faultinfo.h"
namespace Ui {
class FaultDetailDialog;
}

class FaultDetailDialog : public QDialog
{
    Q_OBJECT

public:
    explicit FaultDetailDialog(QWidget *parent = nullptr);
    ~FaultDetailDialog();
    // 设置故障信息
    void setFaultInfo(const FaultInfo &fault);

private:
    Ui::FaultDetailDialog *ui;
};

#endif // FAULTDETAILDIALOG_H
