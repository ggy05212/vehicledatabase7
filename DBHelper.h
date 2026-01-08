// DBHelper.h
#ifndef DBHELPER_H
#define DBHELPER_H

#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QFile>

class DBHelper
{
public:
    static DBHelper* getInstance();

    bool openConnection(const QString& dbPath = "./car12.db");          // 打开SQLite连接（指定数据库文件路径）

    void closeConnection();

    QSqlDatabase getDatabase();

   bool isDatabaseEmpty();

private:
    DBHelper();

    ~DBHelper();

    DBHelper(const DBHelper&) = delete;

    DBHelper& operator=(const DBHelper&) = delete;

    bool initDatabaseSchema();                  // 初始化数据库表结构（首次运行时创建）

    static DBHelper* m_instance;
    QSqlDatabase m_db;
};

#endif // DBHELPER_H
