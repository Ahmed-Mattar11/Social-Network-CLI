#include <iostream>
#include "PostService.h"
using namespace std;
void PostService::createPost(vector<Post>& posts, int userId)
{
    int id;
    string content;

    cout << "========== Create Post ==========\n";

    cout << "Enter Post ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Post Content: ";
    getline(cin, content);

    Post newPost(id, userId, content);

    posts.push_back(newPost);

    cout << "\nPost created successfully.\n";
}
void PostService::deletePost(vector<Post>& posts)
{
    int id;

    cout << "========== Delete Post ==========\n";
    cout << "Enter Post ID: ";
    cin >> id;

    for (auto it = posts.begin(); it != posts.end(); it++)
    {
        if (it->getId() == id)
        {
            posts.erase(it);

            cout << "Post deleted successfully.\n";
            return;
        }
    }

    cout << "Post not found.\n";
}
void PostService::displayUserPosts(const vector<Post>& posts, int userId)
{
    cout << "========== My Posts ==========\n";

    bool found = false;

    for (const auto& post : posts)
    {
        if (post.getUserId() == userId)
        {
            cout << "ID : " << post.getId() << "\n";
            cout << "Content : " << post.getContent() << "\n";
            cout << "------------------------\n";

            found = true;
        }
    }

    if (!found)
    {
        cout << "You have no posts.\n";
    }
}

void PostService::displayPosts(const vector<Post>& posts)
{
    cout << "========== All Posts ==========\n";
    for (const auto &post : posts)
    {
        cout << "ID : " << post.getId() << "\n";
        cout << "userID : " << post.getUserId() << "\n";
        cout << "Content : : " << post.getContent() << "\n";
        cout << "Likes : " << post.getLikes() << "\n";
        cout << "------------------------" << endl;

    }
}
void PostService::searchPost(const vector<Post>& posts)
{
    int id;

    cout << "Enter ID: ";
    cin >> id;

    for (const auto& post : posts)
    {
        if (post.getId() == id)
        {
            cout << "ID: " << post.getId() << "\n";
            cout << "User ID: " << post.getUserId() << "\n";
            cout << "Content: " << post.getContent() << "\n";

            return;
        }
    }

    cout << "Post Not Found!\n";
}
