#pragma once

#include "../Models/User.h"

class MenuService
{
public:
    static void showMainMenu();
    static void showUserMenu(const User& user);
    static void showProfileMenu();
    static void showPostsMenu();
    static void showPostOptionsMenu();
    static void showFriendsMenu();
};