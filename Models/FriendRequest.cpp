#include "FriendRequest.h"
FriendRequest::FriendRequest()
	: id(0),
	senderId(0),
	receiverId(0),
	status("")
{
}
FriendRequest::FriendRequest(int id,
	int senderId,
	int receiverId,
	const string& status)
	:id(id),
	senderId(senderId),
	receiverId(receiverId),
	status(status)
{

}
// getters
int FriendRequest::getId() const
{
	return id;
}
int FriendRequest::getSenderId() const{
	return senderId;
}
int FriendRequest::getReceiverId()const {
	return receiverId;
}
string FriendRequest::getStatus() const{
	return status;
}
void FriendRequest::setId(int id) {
	this->id = id;
}
void FriendRequest::setSenderId(int senderId) {
	this->senderId = senderId;
}
void FriendRequest::setReceiverId(int receiverId)
{
	this->receiverId = receiverId;
}
void FriendRequest::setStatus(const string& status) {
	this->status = status;
}