#pragma once
#include "../Models/Post.h"
#include <vector>
class PostService
{
public:
    void createPost(vector<Post>& posts, int userId);  
    void displayPosts(const vector<Post>& posts);
    void deletePost(vector<Post>& posts);
    void displayUserPosts(const vector<Post>& posts, int userId);
    void searchPost(const vector<Post>& posts);
};