#ifndef GROUP_H
#define GROUP_H

#include <string>
#include <vector>

#include "groupUser.hpp"

using namespace std;

class Group
{
public:
    Group(int id = -1,string name="",string desc="")
    :id(id)
    ,name(name)
    ,desc(desc){}

    void setId(int id);

    void setName(string name);

    void setDesc(string desc);

    int getId()const;

    string getName()const;

    string getDesc()const;

    vector<GroupUser>& getUsers();//注意：这一条不能加const
    //加了const的话users就会变成const对象，返回的是非const的引用，编译报错
private:
    int id;
    string name;
    string desc;
    vector<GroupUser> users;

};

#endif
