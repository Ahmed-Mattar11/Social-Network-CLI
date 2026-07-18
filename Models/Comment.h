#pragma once
#include <string>
using namespace std;
class Comment {

private:
	int id;
	int postId;
	int userId;
	string content;
public :
	//Defualte constructors 
	Comment();
	
	//Pramtters Constructors 

	Comment(int id, int postId, int userId, const string& content);

	// getters
	int getId()const;
	int getPostId()const;
	int  getUserId()const;
	const string& getContent() const;
	// setters
	void setId(int id)	;
	void setPostId(int postId);
	void setUserId(int userId);
	void setContent(const string& content);
};


