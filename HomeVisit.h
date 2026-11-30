#pragma once
#include "Doctor.h"
#include <iostream>
#include <string>
using namespace std;

class HomeVisit
{
private:
	string address;
	string date;
	int patient_id;

public:
	HomeVisit();
	HomeVisit(string ad, string d, int pid);
	void setaddress(string add);
	string getaddress();
	void setdate(string d);
	string getdate();
	void setpatientid(int pid);
	int getpatientid();
};

