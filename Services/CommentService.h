#pragma once

#include "../Models/Comment.h"
#include "../Models/Post.h"

#include <vector>

using namespace std;

class CommentService
{
public:
    void addComment(vector<Comment>& comments, int postId, int userId);

    void displayComments(const vector<Comment>& comments, int postId);

    void removeComment(vector<Comment>& comments);

    void searchComment(const vector<Comment>& comments);
};