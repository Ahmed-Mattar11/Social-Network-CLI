#pragma once

#include <string>

using namespace std;

class FriendRequest
{
private:
    int id;
    int senderId;
    int receiverId;
    string status;

public:
    FriendRequest();

    FriendRequest( int id,
        int senderId,
        int receiverId,
        const string& status);

    int getId()const ;
    int getSenderId()const;
    int getReceiverId()const;
    string getStatus()const;

    void setId(int id);
    void setSenderId(int senderId);
    void setReceiverId(int receiverId);
    void setStatus(const string& status);
};