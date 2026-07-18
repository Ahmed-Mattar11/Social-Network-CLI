#include "Comment.h"

// Default Constructor
Comment::Comment()
{
    id = 0;
    postId = 0;
    userId = 0;
    content = "";
}

// Parameterized Constructor
Comment::Comment(int id,
    int postId,
    int userId,
    const string& content)
    : id(id),
    postId(postId),
    userId(userId),
    content(content)
{
}

// Getters
int Comment::getId()const
{
    return id;
}

int Comment::getPostId()const
{
    return postId;
}

int Comment::getUserId()const
{
    return userId;
}
const string& Comment::getContent()const
{
    return content;
}

// Setters
void Comment::setId(int id)
{
    this->id = id;
}

void Comment::setPostId(int postId)
{
    this->postId = postId;
}

void Comment::setUserId(int userId)
{
    this->userId = userId;
}

void Comment::setContent(const string& content)
{
    this->content = content;
}