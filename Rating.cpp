
#include "Rating.h"

Rating::Rating()
{
	score = 0;
	comment = " ";
}

Rating::Rating(float s, string c)
{
	score = s;
	comment = c;
}

void Rating::set_score(float s)
{
	score = s;
}
float Rating::getScore()
{
	return score;
}

void Rating::set_comment(string c)
{
	comment = c;
}

string Rating::getComment()
{
	return comment ;
}

