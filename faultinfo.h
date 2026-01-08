// FaultInfo.h
#ifndef FAULTINFO_H
#define FAULTINFO_H

#include <QDateTime>
#include <QString>

struct FaultInfo
{
    qint64 id = 0;                  // 1.故障ID
    QString faultNo;                // 2.故障编号
    int vehicleModelId = 0;         // 3.车型ID
    int faultTypeId = 0;            // 4.故障类型ID
    int faultStatusId = 0;          // 5.故障状态ID
    QString faultDesc;              // 6.故障描述
    QString faultReason;            // 7.故障原因
    QString solution;               // 8.解决方案
    double occurMileage = 0.0;      // 9.发生里程
    QDateTime occurTime;            // 10.发生时间
    QString reporter;               // 11.上报人
    QString handler;                // 12.处理人
    QString remark;                 // 13.备注
    QDateTime createTime;           // 14.创建时间
    QDateTime updateTime;           // 15.更新时间
    QString devicename;             // 16.零件名称
    QString possibility;            // 17.可能性

    // 关联字段（用于显示）
    QString vehicleModelName;       // 车型名称（品牌+车系）
    QString faultTypeName;          // 故障类型名称
    QString faultStatusName;        // 故障状态名称
};

#endif // FAULTINFO_H
