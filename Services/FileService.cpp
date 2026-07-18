#include <iostream>
#include <fstream>
#include <sstream>
#include "FileService.h"
void FileService::saveUsers(const vector<User>& users)
{
    ofstream file("Data/users.txt");

    for (const auto& user : users)
    {
        file << user.getId() << ","
            << user.getName() << ","
            << user.getUsername() << ","
            << user.getPassword() << endl;
    }

    file.close();
}
void FileService::loadUsers(vector<User>& users)
{
    ifstream file("Data/users.txt");

    if (!file.is_open())
    {
        cout << "Failed to open users.txt\n";
        return;
    }

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string idStr;
        string name;
        string username;
        string password;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, username, ',');
        getline(ss, password, ',');

        int id = stoi(idStr);

        User user(id, name, username, password);

        users.push_back(user);
    }

    file.close();
}

void FileService::savePosts(const vector<Post>& posts) {
    ofstream file("Data/posts.txt");
    for (const auto& post : posts) {
        file << post.getId() << ","
             << post.getUserId() << ","
             << post.getLikes() << ","
             << post.getContent() << endl;
        // Optionally, you can also save comments here if needed
    }
    file.close();
}
void FileService::loadPosts(vector<Post>& posts)
{
    ifstream file("Data/posts.txt");

    if (!file.is_open())
    {
        cout << "Failed to open posts.txt\n";
        return;
    }

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string idStr;
        string userIdStr;
        string likesStr;
        string content;

        getline(ss, idStr, ',');
        getline(ss, userIdStr, ',');
        getline(ss, likesStr, ',');
        getline(ss, content);

        Post post(
            stoi(idStr),
            stoi(userIdStr),
            content
        );

        post.setLikes(stoi(likesStr));

        posts.push_back(post);
    }

    file.close();
}
void FileService::saveComments(const vector<Comment>& comments)
{
    ofstream file("Data/comments.txt");
    for (const auto& comment : comments)

    {
        file << comment.getId() << ","
            << comment.getPostId() << ","
            << comment.getUserId() << ","
            << comment.getContent()  << endl;

    }
    file.close();
}
void FileService::loadComments(vector<Comment>& comments)
{
    ifstream file("Data/comments.txt");
    if (!file.is_open())
    {
        cout << "Failed to open comments.txt\n";
        return;
    }
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string idStr;
        string postIdStr;
        string userIdStr;
        string content;


        getline(ss, idStr, ',');
        getline(ss, postIdStr, ',');
        getline(ss, userIdStr, ',');
        getline(ss, content);

        Comment comment(
            stoi(idStr),
            stoi(postIdStr),
            stoi(userIdStr),
            content

        );
        comments.push_back(comment);
    }
    file.close();

}
void FileService:: saveRequests(const vector<FriendRequest>& requests)
{
    ofstream file("Data/requests.txt");
    for (auto const& request : requests) {
        file << request.getId() << ","
            << request.getSenderId() << ","
            << request.getReceiverId() << ","
            << request.getStatus() << endl;
    }
    file.close();
}
void FileService::loadRequests( vector<FriendRequest>& requests)
{
    ifstream file("Data/requests.txt");
    if (!file.is_open()) {
        cout << "Failed to open requests.txt\n";      
        return;
    }
        string line;
        while (getline(file, line)) {
            stringstream ss(line);
            string idStr;
            string senderIdStr;
            string receiverIdStr;
            string Status;
            getline(ss, idStr, ',');
            getline(ss, senderIdStr, ',');
            getline(ss, receiverIdStr, ',');
            getline(ss, Status);

            FriendRequest reqest(
                stoi(idStr),
                stoi(senderIdStr),
                stoi(receiverIdStr),
                Status
            );
            requests.push_back(reqest);

    }
        file.close();
}