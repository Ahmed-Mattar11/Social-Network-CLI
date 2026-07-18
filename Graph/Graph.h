#pragma once

#include <vector>

using namespace std;

class Graph
{
private:
    vector<vector<int>> adjList;

public:
    // Constructors
    Graph();
    Graph(int numberOfUsers);

    // Friend Operations
    void addFriend(int userId1, int userId2);
    void removeFriend(int userId1, int userId2);
    bool areFriends(int userId1, int userId2);

    // Display
    void displayFriends(int userId);
};