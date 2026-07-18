#pragma once

#include <string>
using namespace std;

class User
{
private:
    int id;
    string name;
    string username;
    string password;

public:
    User();

    User(int id, const string& name,
        const string& username,
        const string& password);

    int getId() const;
    string getName() const;
    string getUsername() const;
    string getPassword() const;
    void displayInfo() const;
    void setId(int id);
    void setName(const string& name);
    void setUsername(const string& username);
    void setPassword(const string& password);
};