#include "Graph.h"
#include <iostream>
Graph::Graph() = default;
Graph::Graph(int numberOfUsers)
{
	adjList.resize(numberOfUsers + 1);
}
void Graph::addFriend(int userId1, int userId2)
{
	int maxId = max(userId1, userId2);

	if (adjList.size() <= maxId)
	{
		adjList.resize(maxId + 1);
	}

	adjList[userId1].push_back(userId2);
	adjList[userId2].push_back(userId1);
}
void Graph::removeFriend(int userId1, int userId2) {

	// delete userId1 from userId2
	auto it = find(adjList[userId1].begin(), adjList[userId1].end(), userId2);
	if (it != adjList[userId1].end()) {
		adjList[userId1].erase(it);
	}
	//delete userId2 from userId1
	auto it2 = find(adjList[userId2].begin(), adjList[userId2].end(), userId1);
	if (it2 != adjList[userId2].end()) {
		adjList[userId2].erase(it2);
	}
}

bool Graph::areFriends(int userId1, int userId2) {

	auto it = find(adjList[userId1].begin(), adjList[userId1].end(), userId2);
	if (it != adjList[userId1].end())
	{
		return true;
	}

	return false;
}
void Graph::displayFriends(int userId)
{
	if (userId >= adjList.size())
	{
		cout << "User has no friends or does not exist.\n";
		return;
	}

	cout << "Friends of User " << userId << ":\n";

	for (int friendId : adjList[userId])
	{
		cout << friendId << endl;
	}
}