#ifndef USER_H
#define USER_H

#include<string>
using namespace std;

//User的ORM类，在业务代码上操作的是这个ORM类，而不会直接去对数据库进行增删改查
class User{
public:
    User(int id = -1,string name = "", string pwd="", string state = "offline")
    :id(id)
    ,name(name)
    ,password(pwd)
    ,state(state){}

    void setId(int id);

    void setName(string name);

    void setPassword(string password);

    void setState(string state);

    int getId()const;

    string getName()const;

    string getPassword()const;

    string getState()const;

private:
    int id;
    string name;
    string password;
    string state;
};


#endif