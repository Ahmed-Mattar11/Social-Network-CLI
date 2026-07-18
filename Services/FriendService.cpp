#include "FriendService.h"
using namespace std;
void FriendService::sendRequest(vector<FriendRequest>& requests ,int senderId)
{
    int id;
    int receiverId;

    cout << "========== Send Friend Request ==========\n";

    cout << "Enter Request ID: ";
    cin >> id;

    
    cout << "Enter Receiver ID: ";
    cin >> receiverId;

    FriendRequest request(id, senderId, receiverId, "Pending");

    requests.push_back(request);

    cout << "\nFriend Request Sent Successfully.\n";
}
void FriendService::displayRequests(const vector<FriendRequest>& requests)
{
    cout << "========== All Requests ==========\n";

    for (const auto& request : requests)
    {
        cout << "ID : " << request.getId() << "\n";
        cout << "Sender ID : " << request.getSenderId() << "\n";
        cout << "Receiver ID : " << request.getReceiverId() << "\n";
        cout << "Status : " << request.getStatus() << "\n";
        cout << "---------------------------------\n";
    }
}
void FriendService::acceptRequest(vector<FriendRequest>& requests, Graph& graph)
{
    int id;

    cout << "========== Accept Friend Request ==========\n";
    cout << "Enter Request ID: ";
    cin >> id;

    for (auto& request : requests)
    {
        if (request.getId() == id)
        {
            request.setStatus("Accepted");

            graph.addFriend(
                request.getSenderId(),
                request.getReceiverId()
            );

            cout << "Friend Request Accepted Successfully.\n";
            return;
        }
    }

    cout << "Request Not Found.\n";
}
void FriendService::rejectRequest(vector<FriendRequest>& requests)
{
    int id;

    cout << "========== Reject Friend Request ==========\n";
    cout << "Enter Request ID: ";
    cin >> id;

    for (auto& request : requests)
    {
        if (request.getId() == id)
        {
            request.setStatus("Rejected");

            cout << "Friend Request Rejected Successfully.\n";
            return;
        }
    }

    cout << "Request Not Found.\n";
}