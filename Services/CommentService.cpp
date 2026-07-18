#include "CommentService.h"
#include <iostream>
#include "../Models/Post.h"
using namespace std;
void CommentService::addComment(vector<Comment>& comments, int postId, int userId)
{
    static int nextId = 1;

    string content;

    cin.ignore();

    cout << "Enter Comment: ";
    getline(cin, content);

    Comment comment(nextId++, postId, userId, content);

    comments.push_back(comment);

    cout << "\nComment added successfully!\n";
}
void CommentService::displayComments(const vector<Comment>& comments, int postId)
{
    bool found = false;

    cout << "\n========== Comments ==========\n";

    for (const auto& comment : comments)
    {
        if (comment.getPostId() == postId)
        {
            cout << "User ID : " << comment.getUserId() << "\n";
            cout << "Content : " << comment.getContent() << "\n";
            cout << "--------------------------\n";

            found = true;
        }
    }

    if (!found)
    {
        cout << "No Comments Yet.\n";
    }
}
void CommentService::removeComment(vector<Comment>& comments)
{
    int id;

    cout << "Enter ID to Delete: ";
    cin >> id;

    for (auto it = comments.begin(); it != comments.end(); ++it)
    {
        if (it->getId() == id)
        {
            comments.erase(it);

            cout << "Comment deleted successfully.\n";
            return;
        }
    }

    cout << "Comment not found.\n";
}
void CommentService::searchComment(const vector<Comment>& comments)
{
    int id;

    cout << "Enter Comment ID: ";
    cin >> id;

    if (comments.empty())
    {
        cout << "No Comments Found.\n";
        return;
    }

    for (const auto& comment : comments)
    {
        if (comment.getId() == id)
        {
            cout << "Comment Data:\n";
            cout << "ID : " << comment.getId() << "\n";
            cout << "User ID : " << comment.getUserId() << "\n";
            cout << "Post ID : " << comment.getPostId() << "\n";
            cout << "Content : " << comment.getContent() << "\n";
            cout << "---------------------------------\n";

            return;
        }
    }

    cout << "Comment Not Found.\n";
}