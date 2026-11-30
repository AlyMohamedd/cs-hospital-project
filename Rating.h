#pragma once
#include <iostream>
#include <string>
using namespace std;

class Rating
{
private:
	float score;
	string comment;

public:

	Rating();
	Rating(float s, string c);
	void set_score(float s);
	void set_comment(string c);

	float getScore();
	string getComment();
};
