#include "offlineMessageModel.hpp"
#include "db.h"

//存储用户的离线信息
void OfflineMessageModel::insert(int userid,string msg)
{
    //组装sql语句
    char sql[1024] = {0};
    sprintf(sql,"insert into OfflineMessage values(%d,'%s')",userid,msg.c_str());

    MySQL mysql;
    if(mysql.connect())
    {
        mysql.update(sql);
    }
}

//查询用户的离线信息
vector<string> OfflineMessageModel::query(int userid)
{
    //组装sql语句
    char sql[1024] = {0};
    sprintf(sql,"select message from OfflineMessage where userid = %d",userid);

    vector<string> vec;
    MySQL mysql;
    if(mysql.connect())
    {
        MYSQL_RES *res = mysql.query(sql);
        if(res != nullptr)
        {
            MYSQL_ROW row;
            while((row = mysql_fetch_row(res))!=nullptr)//多行的数据都对应这个userid，要把多行的数据都一起返回
            {
                vec.push_back(row[0]);
            }
            mysql_free_result(res);//要记得释放查询出来的堆区资源
        }
    }
    return vec;
}

//删除用户的离线信息
void OfflineMessageModel::remove(int userid)
{
    //组装sql语句
    char sql[1024] = {0};
    sprintf(sql, "delete from OfflineMessage where userid = %d", userid);

    MySQL mysql;
    if(mysql.connect())
    {
        mysql.update(sql);
    }
}