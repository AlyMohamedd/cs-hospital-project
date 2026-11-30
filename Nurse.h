#pragma once
#include "Rating.h"
#include <iostream>
#include <string>
using namespace std;
class Nurse
{
private:
	string name;
	int id;
	Rating rating;
	string shifts;
public:
	Nurse();
	Nurse(string n, int i, string shif);
	bool IsAvailable(string date);
};

