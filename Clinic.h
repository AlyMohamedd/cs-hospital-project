#pragma once
#include "Doctor.h"
#include "pharmacy.h"
#include "patient.h"
#include <vector>
#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Clinic
{
private:
	
	vector<Doctor> doctors;
	string specialisations;
	bool fullybooked;
	int capacity;
	vector<int> patient_ids;
	Pharmacy pharmacy;

public:
	Clinic();
	Clinic(string s, bool f, int pid, Pharmacy p, int cap);
	
	void setspecial(string s);
	string getspecial();
	void setcapacity(int cap);
	int getcapacity();
	void addDoctor(Doctor doc);
	void addDoctor(vector<Doctor> docs);

	bool BookAppointment(Patient p);
	double GetTotalDrugPrice();
	Doctor GetSuggestions();
	bool isAvailable();
};

