#include "UserService.h"
#include <iostream>

using namespace std;

void UserService::registerUser(vector<User>& users)
{
    int id;
    string name;
    string username;
    string password;

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    User newUser(id, name, username, password);

    users.push_back(newUser);

    cout << "User Registered Successfully.\n";
}
User* UserService::login(vector<User>& users)
{
    string username, password;

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    for (auto& user : users)
    {
        if (user.getUsername() == username &&
            user.getPassword() == password)
        {
            cout << "Login Successful.\n";
            return &user;   // ✅ رجع عنوان المستخدم
        }
    }

    cout << "Invalid Username or Password.\n";
    return nullptr;         // ✅ بدل false
}
void UserService::searchUser(const vector<User>& users)
{
    string username;

    cout << "========== Search User ==========\n";
    cout << "Enter Username: ";
    cin >> username;

    for (const auto& user : users)
    {
        if (user.getUsername() == username)
        {
            cout << "\nUser Found!\n";
            cout << "ID: " << user.getId() << endl;
            cout << "Name: " << user.getName() << endl;
            cout << "Username: " << user.getUsername() << endl;

            return;
        }
    }

    cout << "\nUser Not Found!\n";
}
void UserService::displayUsers(const vector<User>& users)
{
    cout << "========== All Users ==========\n";

    for (const auto& user : users)
    {
        cout << "ID: " << user.getId() << endl;
        cout << "Name: " << user.getName() << endl;
        cout << "Username: " << user.getUsername() << endl;
        cout << "------------------------" << endl;
    }
}
void UserService::editProfile(User& user)
{
    int choice;

    do
    {
        cout << "\n========== Edit Profile ==========\n";
        cout << "1. Change Name\n";
        cout << "2. Change Username\n";
        cout << "3. Change Password\n";
        cout << "4. Back\n";

        cout << "\nChoose: ";
        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:
        {
            string newName;

            cout << "Enter New Name: ";
            getline(cin, newName);

            user.setName(newName);

            cout << "\nName Updated Successfully.\n";
            break;
        }

        case 2:
        {
            string newUsername;

            cout << "Enter New Username: ";
            getline(cin, newUsername);

            user.setUsername(newUsername);

            cout << "\nUsername Updated Successfully.\n";
            break;
        }

        case 3:
        {
            string newPassword;

            cout << "Enter New Password: ";
            getline(cin, newPassword);

            user.setPassword(newPassword);

            cout << "\nPassword Updated Successfully.\n";
            break;
        }

        case 4:
            cout << "\nBack...\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);
}