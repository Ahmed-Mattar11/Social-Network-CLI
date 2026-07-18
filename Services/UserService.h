#pragma once
#include <vector>
#include "../Models/User.h"
using namespace std;
class UserService {
public:

	void registerUser(vector<User>& users);
	User* login(vector<User>& users);
	void displayUsers(const vector<User>&users);
	void searchUser(const vector<User>& users);
	void editProfile(User& user);

};