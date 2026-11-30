#include "Emergency.h"
Emergency::Emergency()
{
	//doctors = " ";

	available = " ";
	capacity = 0;
}
Emergency::Emergency(bool a, int c)
{
	//doctors = d;
	available = a;
	capacity = c;
}
void Emergency::setcapacity(int c)
{
	capacity = c;
}

int Emergency::getcapacity()
{
	return capacity;
}
void Emergency::setPatientIDs(const vector<int>& vec)
{
	patient_ids = vec;
}

void Emergency::addDoctor(Doctor doc)
{
	doctors.push_back(doc);
}

void Emergency::addDoctor(vector<Doctor> docs)
{
	doctors.insert(doctors.end(), docs.begin(), docs.end());
}

bool Emergency::IsAvailable()
{
	return patient_ids.size() < capacity;
}