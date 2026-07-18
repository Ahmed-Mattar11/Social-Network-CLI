#include "User.h"
#include <iostream>
// Default Constructor
User::User()
    : id(-1), name(""), username(""), password("")
{
}

// Parameterized Constructor
User::User(int id,
    const string& name,
    const string& username,
    const string& password)
    : id(id),
    name(name),
    username(username),
    password(password)
{
}
void User::displayInfo() const
{
    cout << "\n===== Profile =====\n";
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Username: " << username << endl;
}

// Getters
int User::getId() const
{
    return id;
}

string User::getName() const
{
    return name;
}

string User::getUsername() const
{
    return username;
}

string User::getPassword() const
{
    return password;
}
// Setters
void User::setId(int id)
{
    this->id = id;
}

void User::setName(const string& name)
{
    this->name = name;
}

void User::setUsername(const string& username)
{
    this->username = username;
}

void User::setPassword(const string& password)
{
    this->password = password;
}
