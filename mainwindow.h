#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "DBHelper.h"
#include "FaultDao.h"
#include "faultinfo.h"
#include <QTableWidgetItem>
#include <QMessageBox>
#include <QDateTime>
#include"FaultDetailDialog.h"
#include "FaultAddDialog.h"
namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    void initFaultTable();
    void loadFaultData();
    void onAddFault();
    void onQueryFault();
    void onQueryFault_2();
    void onDeleteFault();
    void onTableFaultCellDoubleClicked(int row, int column);


    void loadFaultData_2(const QString &modelCode,const QString & faultDescKeyword,const QString &typeCode);

    void loadFaultData(const QString& modelCode, const QString& statusCode, const QString& typeCode); // 带参版本

    // 加载下拉框数据
    void loadVehicleModelCombo();
    void loadFaultStatusCombo();
    void loadFaultTypeCombo();
};

#endif // MAINWINDOW_H
