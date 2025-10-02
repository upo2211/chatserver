#ifndef PUBLIC_H
#define PUBLIC_H
/*
server和client的公共文件
*/
enum EnMsgType
{
    LOGIN_MSG = 1,//登录消息
    REG_MSG, //注册消息
    REG_MSG_ACK, //注册响应消息
    LOGIN_MSG_ACK,//登录响应消息
    ONE_CHAT_MSG, //聊天信息
    ADD_FRIEND_MSG, //加好友信息

    CREATE_GROUP_MSG,//创建群聊消息
    ADD_GROUP_MSG,//加入群聊消息
    GROUP_CHAT_MSG,//群聊天消息
    LOGIN_OUT_MSG//注销消息
};


#endif