#include <iostream>
#include <vector>

#include "../Models/User.h"
#include "../Models/Post.h"
#include "../Models/Comment.h"
#include "../Models/FriendRequest.h"

#include "../Graph/Graph.h"

#include "../Services/UserService.h"
#include "../Services/PostService.h"
#include "../Services/CommentService.h"
#include "../Services/FriendService.h"
#include "../Services/MenuService.h"
#include "../Services/FileService.h"

using namespace std;

int main()
{

    vector<User> users;
    vector<Post> posts;
    vector<Comment> comments;
    vector<FriendRequest> requests;

    FileService fileService;

    fileService.loadUsers(users);
    fileService.loadPosts(posts);
    fileService.loadComments(comments);
    fileService.loadRequests(requests);
    
  

    Graph graph;

    UserService userService;
    PostService postService;
    CommentService commentService;
    FriendService friendService;

    User* currentUser = nullptr;
    int choice;

    do
    {
        MenuService::showMainMenu();

        cout << "\nChoose: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "\n=== Login ===\n";

            currentUser = userService.login(users);

            if (currentUser != nullptr)
            {
                int userChoice;

                do
                {
                    MenuService::showUserMenu(*currentUser);

                    cout << "\nChoose: ";
                    cin >> userChoice;

                    switch (userChoice)
                    {
                    case 1:
                    {
                        int profileChoice;

                        do
                        {
                            MenuService::showProfileMenu();

                            cout << "\nChoose: ";
                            cin >> profileChoice;

                            switch (profileChoice)
                            {
                            case 1:
                                currentUser->displayInfo();
                                break;

                            case 2:
                                userService.editProfile(*currentUser);
                                break;

                            case 3:
                                cout << "\nBack...\n";
                                break;

                            default:
                                cout << "\nInvalid Choice!\n";
                            }

                        } while (profileChoice != 3);

                        break;
                    }

                    case 2:
                    {
                        int postChoice;

                        do
                        {
                            MenuService::showPostsMenu();

                            cout << "\nChoose: ";
                            cin >> postChoice;

                            switch (postChoice)
                            {
                            case 1:
                                postService.createPost(posts, currentUser->getId());
                                break;

                            case 2:
                                postService.displayUserPosts(posts, currentUser->getId());
                                break;

                            case 3:
                            {
                                postService.displayPosts(posts);

                                int postId;

                                cout << "\nEnter Post ID (0 to Back): ";
                                cin >> postId;

                                if (postId == 0)
                                    break;

                                Post* selectedPost = nullptr;

                                for (auto& post : posts)
                                {
                                    if (post.getId() == postId)
                                    {
                                        selectedPost = &post;
                                        break;
                                    }
                                }

                                if (selectedPost == nullptr)
                                {
                                    cout << "\nPost Not Found.\n";
                                    break;
                                }

                                int postOption;

                                do
                                {
                                    MenuService::showPostOptionsMenu();

                                    cout << "\nChoose: ";
                                    cin >> postOption;

                                    switch (postOption)
                                    {
                                    case 1:
                                    {
                                        selectedPost->like();

                                        cout << "\nPost Liked Successfully.\n";
                                        cout << "Likes: " << selectedPost->getLikes() << endl;
                                        break;
                                    }

                                    case 2:
                                    {
                                        commentService.addComment(
                                            comments,
                                            selectedPost->getId(),
                                            currentUser->getId());

                                        break;
                                    }

                                    case 3:
                                    {
                                        commentService.displayComments(
                                            comments,
                                            selectedPost->getId());

                                        break;
                                    }

                                    case 4:
                                        cout << "\nBack...\n";
                                        break;

                                    default:
                                        cout << "\nInvalid Choice!\n";
                                    }

                                } while (postOption != 4);

                                break;
                            }

                            case 4:
                                cout << "\nBack...\n";
                                break;

                            default:
                                cout << "\nInvalid Choice!\n";
                            }

                        } while (postChoice != 4);

                        break;
                    }

                    case 3:
                    {
                        int friendChoice;

                        do
                        {
                            MenuService::showFriendsMenu();

                            cout << "\nChoose: ";
                            cin >> friendChoice;

                            switch (friendChoice)
                            {
                            case 1:
                                graph.displayFriends(currentUser->getId());
                                break;

                            case 2:
                                friendService.sendRequest(requests, currentUser->getId());
                                break;

                            case 3:
                                friendService.displayRequests(requests);
                                break;

                            case 4:
                                friendService.acceptRequest(requests, graph);
                                break;

                            case 5:
                                friendService.rejectRequest(requests);
                                break;

                            case 6:
                                cout << "\nBack...\n";
                                break;

                            default:
                                cout << "\nInvalid Choice!\n";
                            }

                        } while (friendChoice != 6);

                        break;
                    }

                    case 4:
                        userService.searchUser(users);
                        break;

                    case 5:
                        cout << "\nLogout...\n";
                        currentUser = nullptr;
                        break;

                    default:
                        cout << "\nInvalid Choice!\n";
                    }

                } while (userChoice != 5);
            }

            break;
        }
        case 2:
        {
            cout << "\n=== Register ===\n";
            userService.registerUser(users);
            break;
        }
        case 0:
        {
            fileService.saveUsers(users);
            fileService.savePosts(posts);
            fileService.saveComments(comments);
            fileService.saveRequests(requests);

            cout << "\nExiting... Goodbye!\n";
            break;
        }

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}