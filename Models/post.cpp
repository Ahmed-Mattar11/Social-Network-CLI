#include "Post.h"
#include <iostream>
// Default Constructor
Post::Post()
{
    id = 0;
    userId = 0;
    content = "";
    likes = 0;
}

// Parameterized Constructor
Post::Post(int id, int userId, string content)
{
    this->id = id;
    this->userId = userId;
    this->content = content;
    this->likes = 0;
}

// Getters
int Post::getId() const
{
    return id;
}
int Post::getLikes() const
{
    return likes;
}


int Post::getUserId()const
{
    return userId;
}

string Post::getContent()const
{
    return content;
}

// Setters
void Post::setId(int id)
{
    this->id = id;
}

void Post::setUserId(int userId)
{
    this->userId = userId;
}

void Post::setContent(string content)
{
    this->content = content;

}
void Post::like()
{
    likes++;
}
void Post::addComment(const Comment& comment)
{
    comments.push_back(comment);
}
void Post::displayComments() const
{
    if (comments.empty())
    {
        cout << "\nNo Comments Yet.\n";
        return;
    }

    cout << "\n===== Comments =====\n";

    for (const auto& comment : comments)
    {
        cout << "User ID : "
            << comment.getUserId()
            << endl;

        cout << comment.getContent() << endl;
        cout << "---------------------\n";
    }
}
void Post::setLikes(int likes)
{
    this->likes = likes;
}