#include "MenuService.h"
#include "../Models/User.h"
#include <iostream>

using namespace std;

void MenuService::showMainMenu()
{
    cout << "\n========== Social Network ==========\n";
    cout << "1. Login\n";
    cout << "2. Register\n";
    cout << "0. Exit\n";
}

void MenuService::showUserMenu(const User& user)
{
    cout << "\n========== Welcome , " << user.getName() << " ==========\n";
    cout << "1. Profile\n";
    cout << "2. Posts\n";
    cout << "3. Friends\n";
    cout << "4. Search Users\n";
    cout << "5. Logout\n";
}

void MenuService::showProfileMenu()
{
    cout << "\n========== Profile ==========\n";
    cout << "1. View Profile\n";
    cout << "2. Edit Profile\n";
    cout << "3. Back\n";
}

void MenuService::showPostsMenu()
{
    cout << "\n========== Posts ==========\n";
    cout << "1. Create Post\n";
    cout << "2. My Posts\n";
    cout << "3. Browse All Posts\n";
    cout << "4. Back\n";
}

void MenuService::showPostOptionsMenu()
{
    cout << "\n========== Post ==========\n";
    cout << "1. Like\n";
    cout << "2. Add Comment\n";
    cout << "3  View Comments\n";
    cout << "4. Back\n";
}
void MenuService::showFriendsMenu()
{
    cout << "\n========== Friends ==========\n";
    cout << "1. Display Friends\n";
    cout << "2. Send Friend Request\n";
    cout << "3. View Requests\n";
    cout << "4. Accept Request\n";
    cout << "5. Reject Request\n";
    cout << "6. Back\n";
}