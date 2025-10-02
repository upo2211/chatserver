#ifndef USERMODEL_H
#define USERMODEL_H

#include "user.hpp"

//一个负责去管理user的类，是一个管理员，实际上可以写成单例
class UserModel
{
public:
    //插入新用户
    bool insert(User &user);

    //根据用户号码查询用户信息
    User query(int id);

    //更新用户状态信息
    bool updateState(User user);

    //重置用户的状态信息
    void resetState();
};


#endif