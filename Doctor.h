#pragma once
#include "Rating.h"
#include "HomeVisit.h"
#include <iostream>
#include <vector>
#include <map>
#include <string>

class Doctor
{
private:
	string name;
	string specialisation;
	vector<Rating> ratings;
	float avg_score;
	map<int, HomeVisit> homevisits;
	string shifts;
	int id;

public:
	Doctor();
	Doctor(string n, string special, float s, string shif, int ID);
	
	void setname(string _name);
	string getname();
	void setspecialisation(string special);
	string getspecialisation();
	void addRatings(Rating rating);
	float getAvgScore();
	bool addHomeVisit(HomeVisit hv);
	HomeVisit getHomeVisit(int id);
	void setShifts(string s);
	string getShifts();
	void set_id(int ID);
	int get_id();
	bool IsAvailable(string date);
	bool CancelHomeVisit(Patient p);
};

