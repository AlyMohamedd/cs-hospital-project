#include "Doctor.h"
Doctor::Doctor()
{
	name = " ";
	specialisation = " ";
	avg_score = 0.0;
	shifts = " ";
	id = 0;
}
Doctor::Doctor(string n, string special, float s, string shif, int ID)
{
	name = n;
	specialisation = special;
	avg_score = s;
	shifts = shif;
	id = ID;
}

void Doctor::setname(string n)
{
	name = n;
}
string Doctor::getname()
{
	return name;
}
void Doctor::setspecialisation(string special)
{
	specialisation = special;
}
string Doctor::getspecialisation()
{
	return specialisation;
}

void Doctor::addRatings(Rating rating)
{
	ratings.push_back(rating);
	if (ratings.size() > 1)
	{
		avg_score = avg_score + ((rating.getScore() - avg_score) / ratings.size());
	}
	else
	{
		avg_score = rating.getScore();
	}

}
float Doctor::getAvgScore()
{
	return avg_score;
}
bool Doctor::addHomeVisit(HomeVisit hv)
{
	int id = hv.getpatientid();
	if (homevisits.count(id))
	{
		return false;
	}

	homevisits[id] = hv;
	return true;
}

HomeVisit Doctor::getHomeVisit(int id)
{
	if (homevisits.count(id)) return homevisits[id];

	return HomeVisit();
}

void Doctor::setShifts(string s)
{
	shifts = s;
}
string Doctor::getShifts()
{
	return shifts;
}
void Doctor::set_id(int ID)
{
	id = ID;
}
int Doctor::get_id()
{
	return id;
}
bool Doctor::IsAvailable(string date)
{

}
bool Doctor::CancelHomeVisit(Patient p)
{
	for (int i = 0; i < homevisits.size(); i++)
	{
		const HomeVisit& hv = homevisits[i];
		if (hv.getPatientID() == p.getID())
		{
			homevisits.erase(homevisits.begin() + i);
			return true;
		}
	}
	return false;
}