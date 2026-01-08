#ifndef FAULTADDDIALOG_H
#define FAULTADDDIALOG_H

#include <QDialog>
#include "faultinfo.h" // 引入故障信息结构体
#include "DBHelper.h"  // 引入数据库连接类

namespace Ui {
class FaultAddDialog; // 自动生成的UI类
}

class FaultAddDialog : public QDialog
{
    Q_OBJECT

public:
    explicit FaultAddDialog(QWidget *parent = nullptr);
    ~FaultAddDialog();


    FaultInfo getFaultInfo() const;    // 对外接口：获取用户输入的故障信息

    void loadComboData();                   // 加载下拉框数据（车型/故障类型/故障状态）


private slots:
    // 保存按钮点击事件
    void onBtnSaveClicked();
    // 取消按钮点击事件
    void onBtnCancelClicked();

private:
    Ui::FaultAddDialog *ui;       // UI对象
    FaultInfo m_faultInfo;        // 存储用户输入的故障信息
    bool m_isValid;               // 输入数据是否有效

    bool validateInput();             // 输入数据校验（必填项、格式检查）
};

#endif // FAULTADDDIALOG_H
