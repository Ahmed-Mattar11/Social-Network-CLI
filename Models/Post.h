#pragma once
#include "Comment.h"
#include <string>
#include <vector>

using namespace std;
class Post {
private :
	int id;
	int userId;
	int likes;
	string content;
	vector<Comment> comments;
public:
	Post();
	Post(int id, int userId, string content);	//Getters
	int getId() const;
	int getUserId() const ;
	int getLikes() const;
	
	string getContent() const ;
	// Setters
	void setId(int id);
	void setUserId(int userId);
	void setContent(string content);
	void like();
	void setLikes(int likes);
	void addComment(const Comment& comment);

	void displayComments() const;
};