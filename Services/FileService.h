#pragma once
#include "../Models/Post.h"
#include "../Models/User.h"
#include "../Models/friendRequest.h"

#include <iostream>
#include <vector>
#include <fstream>
class FileService
{
public:
    void saveUsers(const vector<User>& users);
    void loadUsers(vector<User>& users);

    void savePosts(const vector<Post>& posts);
    void loadPosts(vector<Post>& posts);

    void saveComments(const vector<Comment>& comments);
    void loadComments(vector<Comment>& comments);

    void saveRequests(const vector<FriendRequest>& Requsts);
    void loadRequests( vector<FriendRequest>& Requsts);

};