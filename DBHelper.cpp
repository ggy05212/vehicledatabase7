// DBHelper.cpp
#include "DBHelper.h"

DBHelper* DBHelper::m_instance = nullptr;

DBHelper::DBHelper()
{
    // SQLite驱动初始化
    m_db = QSqlDatabase::addDatabase("QSQLITE");
}

DBHelper::~DBHelper()
{
    closeConnection();
}

DBHelper* DBHelper::getInstance()
{
    if (m_instance == nullptr) {
        m_instance = new DBHelper();
    }
    return m_instance;
}

bool DBHelper::openConnection(const QString& dbPath)
{
    qDebug() << "数据库路径：" << dbPath;
    if (m_db.isOpen()) {
        return true;
    }

    // 设置SQLite数据库文件路径
    m_db.setDatabaseName(dbPath);

    // 打开数据库
    if (!m_db.open()) {
        qDebug() << "SQLite连接失败：" << m_db.lastError().text();
        return false;
    }

    // 启用外键约束（SQLite默认关闭）
    QSqlQuery query(m_db);
    if (!query.exec("PRAGMA foreign_keys = ON;")) {
        qDebug() << "启用外键失败：" << query.lastError().text();
    }

    // 首次运行时初始化表结构
    if (isDatabaseEmpty()) {
        if (!initDatabaseSchema()) {
            closeConnection();
            return false;
        }
        qDebug() << "数据库表结构初始化完成";
    }

    qDebug() << "SQLite连接成功，文件路径：" << dbPath;
    return true;
}

void DBHelper::closeConnection()
{
    if (m_db.isOpen()) {
        m_db.close();
    }
}


// 判断数据库是否为空
bool DBHelper::isDatabaseEmpty()
{
    QSqlQuery query(m_db);
    // 查询SQLite系统表，检查是否存在用户创建的表
    if (query.exec("SELECT name FROM sqlite_master WHERE type='table' AND name NOT LIKE 'sqlite_%';")) {
        // 若没有结果，说明数据库为空
        return !query.next();
    }
    qDebug() << "检查数据库是否为空失败：" << query.lastError().text();
    return false; // 出错时默认不初始化（避免重复创建）
}

QSqlDatabase DBHelper::getDatabase()
{
    return m_db;
}

// 初始化SQLite表结构
// DBHelper.cpp 中 initDatabaseSchema 函数补充检查
bool DBHelper::initDatabaseSchema()
{
    QSqlQuery query(m_db);

    // 1. 创建车型表（示例插入测试数据）
    QString createVehicleModel = R"(
                                 CREATE TABLE IF NOT EXISTS vehicle_model (
                                 id INTEGER PRIMARY KEY AUTOINCREMENT,
                                 brand TEXT NOT NULL,
                                 series TEXT NOT NULL,
                                 model_year INTEGER NOT NULL,
                                 model_code TEXT UNIQUE NOT NULL,
                                 engine_type TEXT DEFAULT '',
                                 create_time DATETIME DEFAULT CURRENT_TIMESTAMP,
                                 update_time DATETIME DEFAULT CURRENT_TIMESTAMP
                                 );
                                 )";
    if (!query.exec(createVehicleModel)) {
        qDebug() << "创建车型表失败：" << query.lastError().text();
        return false;
    }

    // 插入测试车型数据（确保关联查询有数据）
    query.exec(R"(
               INSERT OR IGNORE INTO vehicle_model (brand, series, model_year, model_code) VALUES
               ('比亚迪', '汉EV', 2024, 'BYD-HAN-2024'),
               ('特斯拉', 'Model 3', 2024, 'TSL-M3-2024'),
               ('本田','TypeR','2022','GRE'),
               ('巡逻','1类型','2025','巡逻-1类型-2025'),
               ('通讯','2类型','2025','通讯-2类型-2025'),
               ('电磁','3类型','2025','巡逻-3类型-2025');
               )");

    // 2. 创建故障状态表 + 插入测试数据
    QString createFaultStatus = R"(
                                CREATE TABLE IF NOT EXISTS fault_status (
                                id INTEGER PRIMARY KEY AUTOINCREMENT,
                                status_code TEXT UNIQUE NOT NULL,
                                status_name TEXT NOT NULL,
                                sort INTEGER DEFAULT 0,
                                is_valid INTEGER DEFAULT 1
                                );
                                )";
    if (!query.exec(createFaultStatus)) {
        qDebug() << "创建故障状态表失败：" << query.lastError().text();
        return false;
    }
    query.exec(R"(
               INSERT OR IGNORE INTO fault_status (status_code, status_name, sort) VALUES
               ('PENDING', '待排查', 1),
               ('REPAIRED', '已修复', 4);
               )");

    // 3. 创建故障类型表 + 插入测试数据
    QString createFaultType = R"(
                              CREATE TABLE IF NOT EXISTS fault_type (
                              id INTEGER PRIMARY KEY AUTOINCREMENT,
                              parent_id INTEGER DEFAULT 0,
                              type_name TEXT NOT NULL,
                              type_code TEXT UNIQUE NOT NULL,
                              is_valid INTEGER DEFAULT 1
                              );
                              )";
    if (!query.exec(createFaultType)) {
        qDebug() << "创建故障类型表失败：" << query.lastError().text();
        return false;
    }
    query.exec(R"(
               INSERT OR IGNORE INTO fault_type (parent_id, type_name, type_code) VALUES
               (0, '动力系统', 'POWER'),
               (1, '电力系统', 'BATTERY'),
               (2, '直流分配盒','BOX'),
               (3, '数据记录仪','DATA');
               )");

    // 4. 创建故障主表
    QString createFaultInfo = R"(
                              CREATE TABLE IF NOT EXISTS fault_info (
                              id INTEGER PRIMARY KEY AUTOINCREMENT,
                              fault_no TEXT UNIQUE NOT NULL,
                              vehicle_model_id INTEGER NOT NULL,
                              fault_type_id INTEGER NOT NULL,
                              fault_status_id INTEGER NOT NULL,
                              fault_devicepart TEXT,
                              fault_desc TEXT NOT NULL,
                              fault_reason TEXT DEFAULT '',
                              solution TEXT DEFAULT '',
                              possibility TEXT CHECK (possibility IN ('高', '低','中') OR possibility IS NULL),
                              occur_mileage REAL DEFAULT 0.00,
                              occur_time DATETIME,
                              reporter TEXT DEFAULT '',
                              handler TEXT DEFAULT '',
                              remark TEXT DEFAULT '',
                              create_time DATETIME DEFAULT CURRENT_TIMESTAMP,
                              update_time DATETIME DEFAULT CURRENT_TIMESTAMP,
                              FOREIGN KEY (vehicle_model_id) REFERENCES vehicle_model(id) ON DELETE RESTRICT,
                              FOREIGN KEY (fault_type_id) REFERENCES fault_type(id) ON DELETE RESTRICT,
                              FOREIGN KEY (fault_status_id) REFERENCES fault_status(id) ON DELETE RESTRICT
                              );
                              )";
    if (!query.exec(createFaultInfo)) {
        qDebug() << "创建故障主表失败：" << query.lastError().text();
        return false;
    }

    // 插入测试故障数据（确保查询有结果）
    query.exec(R"(
               INSERT OR IGNORE INTO fault_info (fault_no, vehicle_model_id, fault_type_id, fault_status_id, fault_desc, possibility, fault_devicepart, fault_reason, solution, occur_mileage, occur_time, reporter, handler, remark) VALUES
               -- 比亚迪汉EV 相关故障
               ('FAULT-20251229-001', 1, 2, 1, '电池续航骤降', '高', '电池包', '低温环境导致电池活性降低', '移至温暖环境充电，启用电池预热功能', 1200.50, '2025-12-29 10:00:00', '张三', '李四', '冬季常见故障'),
               ('FAULT-20251230-001', 1, 3, 1, '直流分配盒接触不良', '高', '直流分配盒', '接线端子松动', '重新紧固接线端子，涂抹导电膏', 3500.75, '2025-12-30 09:15:00', '王五', '赵六', '车辆颠簸导致'),
               ('FAULT-20260101-001', 1, 4, 2, '数据记录仪无法存储数据', '中', '数据记录仪', '存储芯片已满', '格式化存储芯片，设置自动清理策略', 8200.30, '2026-01-01 14:30:00', '孙七', '周八', '已解决，建议定期备份'),
               ('FAULT-20260102-001', 1, 1, 1, '动力输出不稳定', '高', '电机控制器', '散热系统故障导致过热保护', '清洗散热风道，更换冷却液', 5600.90, '2026-01-02 11:20:00', '吴九', '郑十', '高速行驶后出现'),

               -- 特斯拉Model 3 相关故障
               ('FAULT-20251229-002', 2, 2, 2, '电池管理系统报警', '低', 'BMS模块', '传感器误报', '升级BMS固件，校准传感器', 800.00, '2025-12-29 11:00:00', '刘一', '陈二', '软件问题已修复'),
               ('FAULT-20251231-001', 2, 4, 1, '远程数据传输中断', '高', '通讯模块', '4G信号接收异常', '检查天线连接，重启通讯模块', 2300.45, '2025-12-31 16:40:00', '杨三', '黄四', '山区行驶时出现'),
               ('FAULT-20260103-001', 2, 3, 1, '直流分配盒过热', '高', '直流分配盒', '散热风扇故障', '更换散热风扇，检查散热通道', 4700.20, '2026-01-03 10:10:00', '朱五', '秦六', '夏季高温环境下频发'),
               ('FAULT-20260104-001', 2, 1, 2, '加速无力', '中', '动力总成', '变速箱控制逻辑异常', '刷新变速箱控制程序', 9800.60, '2026-01-04 08:50:00', '尤七', '许八', '已完成程序升级'),

               -- 本田TypeR 相关故障
               ('FAULT-20260101-002', 3, 1, 1, '发动机动力下降', '高', '涡轮增压器', '涡轮泄压阀卡滞', '清洗泄压阀，检查真空管', 12500.80, '2026-01-01 15:20:00', '何九', '吕十', '激烈驾驶后出现'),
               ('FAULT-20260102-002', 3, 4, 1, '行车记录仪无法录像', '低', '数据记录仪', '电源接口接触不良', '更换电源接口，加固线路', 6300.30, '2026-01-02 16:10:00', '施一', '张二', '安装不当导致'),
               ('FAULT-20260105-001', 3, 2, 2, '电瓶亏电', '中', '蓄电池', '停车后用电设备未关闭', '充电恢复，提醒规范用车', 8900.50, '2026-01-05 09:30:00', '孔三', '曹四', '已充电，用户已告知注意事项'),
               ('FAULT-20260106-001', 3, 3, 1, '保险丝频繁熔断', '高', '配电盒', '线路短路', '排查短路点，修复线路绝缘', 10200.70, '2026-01-06 14:15:00', '严五', '华六', '改装音响导致线路负荷过大'),

               -- 巡逻车型 相关故障
               ('FAULT-20260101-003', 4, 4, 1, '任务数据记录丢失', '高', '数据记录仪', '存储介质损坏', '更换SD卡，恢复备份数据', 3800.20, '2026-01-01 11:40:00', '金七', '魏八', 'SD卡物理损坏'),
               ('FAULT-20260103-002', 4, 2, 1, '备用电源无法启动', '高', '应急电池', '电池老化', '更换应急电池，测试启动功能', 7500.40, '2026-01-03 13:20:00', '陶九', '姜十', '电池使用年限超3年'),
               ('FAULT-20260105-002', 4, 3, 2, '设备供电不稳定', '中', '直流分配盒', '电压调节器故障', '更换电压调节器，校准输出电压', 5200.60, '2026-01-05 10:45:00', '戚一', '谢二', '已更换配件，工作正常'),

               -- 通讯车型 相关故障
               ('FAULT-20260102-003', 5, 4, 2, '通讯数据传输延迟', '低', '数据记录仪', '网络带宽不足', '优化数据传输协议，压缩数据包', 4200.80, '2026-01-02 15:50:00', '邹三', '喻四', '已优化传输效率'),
               ('FAULT-20260104-002', 5, 1, 1, '通讯设备供电中断', '高', '动力系统', '主电源开关故障', '更换主电源开关，检查供电线路', 6800.30, '2026-01-04 11:30:00', '柏五', '水六', '开关触点烧蚀'),
               ('FAULT-20260106-002', 5, 2, 1, '备用通讯电池续航不足', '高', '蓄电池', '电池容量衰减', '更换高容量电池，优化功耗设置', 9300.50, '2026-01-06 16:20:00', '窦七', '章八', '长期高频次使用导致衰减'),

               -- 电磁车型 相关故障
               ('FAULT-20260103-003', 6, 3, 1, '电磁设备供电异常', '高', '直流分配盒', '滤波电容损坏', '更换滤波电容，测试供电稳定性', 5700.90, '2026-01-03 09:50:00', '云九', '苏十', '电容老化失效'),
               ('FAULT-20260104-003', 6, 4, 1, '电磁数据记录异常', '中', '数据记录仪', '传感器信号干扰', '增加屏蔽层，优化安装位置', 7200.40, '2026-01-04 14:25:00', '潘一', '葛二', '已解决信号干扰问题'),
               ('FAULT-20260105-003', 6, 2, 2, '电磁系统电源保护触发', '低', '蓄电池', '电压波动过大', '安装稳压模块，稳定输入电压', 8600.20, '2026-01-05 13:10:00', '范三', '彭四', '已安装稳压设备，运行正常');
               )");
    qDebug() << "插入故障测试数据：" << query.lastError().text();


    // 插入测试故障数据（确保查询有结果）
//    query.exec(R"(
//               INSERT OR IGNORE INTO fault_info (fault_no, vehicle_model_id, fault_type_id, fault_status_id, fault_desc,possibility,fault_devicepart,fault_reason,solution, occur_mileage, occur_time) VALUES
//               ('FAULT-20251229-001', 1, 2, 1, '电池续航骤降','高','电池','电池温度过低','回复温度至常温', 1200.50, '2025-12-29 10:00:00'),
//               ('002',5,4,1,'数据记录仪丢失数据','高','数据线','数据线断裂','更换数据线',50,'2025-12-29 10:00:01'),
//               ('FAULT-20251229-002', 2, 2, 2, 'Model 3电池报警','低','电池','电池高温','降低温度至常温', 800.00, '2025-12-29 11:00:00');
//               )");
//    qDebug()<<"插入数据"<<query.lastError().text();

    return true;
}
