#ifndef GROUP_USER_H
#define GROUP_USER_H
#include "user.hpp"

class GroupUser:public User
{
public:
    void setRole(string role);
    string getRole()const;
private:
    string role;
};

#endif
