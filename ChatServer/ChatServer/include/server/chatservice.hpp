#ifndef CHASERVICE_H
#define CHASERVICE_H

#include<muduo/net/TcpConnection.h>
#include<unordered_map>
#include <functional>
#include <mutex>

#include "UserModel.hpp"
#include "json.hpp"
#include "offlineMessageModel.hpp"
#include "friendModel.hpp"
#include "groupModel.hpp"
#include "redis.hpp"

using namespace std;
using namespace muduo;
using namespace muduo::net;
using json = nlohmann::json;

using MsgHandler = std::function<void(const TcpConnectionPtr &conn,json &js,Timestamp)>;

//聊天服务器业务类
class ChatService
{
public:
    //获取单例对象的接口函数
    static ChatService *instance();

    //获取消息对应的处理器
    MsgHandler getHandler(int msgid);

    //处理登录业务
    void login(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //处理注册业务
    void reg(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //处理注销业务
    void loginout(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //处理一对一聊天业务
    void oneChat(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //添加好友业务
    void addFriend(const TcpConnectionPtr &conn,json &js, Timestamp time);
    
    //创建群聊业务
    void createGroup(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //加入群聊业务
    void addGroup(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //群组聊天业务
    void groupChat(const TcpConnectionPtr &conn,json &js, Timestamp time);

    //处理客户端异常退出
    void clientCloseException(const TcpConnectionPtr &conn);

    //处理服务器异常退出
    void reset();

    void handleRedisSubscribeMessage(int userid,string msg);

private:
    //用一个map来存储消息id对应的处理操作
    unordered_map<int,MsgHandler> _msgHandlerMap;
    //单例模式
    ChatService();
    UserModel _userModel;

    //存储在线用户的通信连接
    unordered_map<int,TcpConnectionPtr> _userConnMap;

    //定义互斥锁，保证_userConnMap的线程安全
    mutex _connMutex;

    //定义一个处理离线信息的对象
    OfflineMessageModel _offlineMsgModel;

    //定义一个处理好友信息的对象
    FriendModel _friendModel;

    //创建一个处理群聊消息的对象
    GroupModel _groupModel;

    Redis _redis;
};


#endif