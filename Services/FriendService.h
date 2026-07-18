#pragma once
#include <iostream>
#include "../Models/FriendRequest.h"
#include "../Graph/Graph.h"
#include <vector>
using namespace std;
class  FriendService {
public:
	void sendRequest(vector<FriendRequest>& requests,int senderId);
	
	void displayRequests(const vector<FriendRequest>& requests);

	void acceptRequest(vector<FriendRequest>& requests, Graph& graph);

	void rejectRequest(vector<FriendRequest>& requests);
};