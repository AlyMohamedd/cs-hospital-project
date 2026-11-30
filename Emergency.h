#pragma once
#include "Doctor.h"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Emergency
{
private:
	vector<Doctor> doctors;
	bool available;
	int capacity;
	vector<int> patient_ids;

public:
	Emergency();
	Emergency(bool a, int c);
	void setcapacity(int c);
	int getcapacity();
	void setPatientIDs(const vector<int>& vec);
	void addDoctor(Doctor doc);
	void addDoctor(vector<Doctor> docs);
	bool IsAvailable();
};

