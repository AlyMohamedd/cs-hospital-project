#include "Clinic.h"
Clinic::Clinic()
{
	specialisations = " ";
	fullybooked = " ";
	pharmacy = " ";
}
Clinic::Clinic(string s, bool f, int pid, Pharmacy p, int cap)
{
	capacity = cap;
	specialisations = s;
	fullybooked = f;
	pharmacy = p;
}

void Clinic::setspecial(string s)
{
	specialisations = s;
}
string Clinic::getspecial()
{
	return specialisations;
}

void Clinic::setcapacity(int cap)
{
	capacity = cap;
}
int Clinic::getcapacity()
{
	return capacity;
}

void Clinic::addDoctor(Doctor doc)
{
	doctors.push_back(doc);
}

void Clinic::addDoctor(vector<Doctor> docs)
{
	doctors.insert(doctors.end(), docs.begin(), docs.end());
}
bool Clinic::BookAppointment(Patient p)
{
	if (fullybooked)
	{
		return false;
	}

	patient_ids.push_back(p.getID());
	fullybooked = (patient_ids.size() >= capacity);
	return true;
}

double Clinic::GetTotalDrugPrice()
{

}

Doctor Clinic::GetSuggestions()
{
	Doctor suggest;
	int max = 0;
	for (Doctor& doc : doctors)
	{
		float score = doc.getAvgScore();
		if (score > max)
		{
			suggest = doc;
			max = score;
		}
	}
	return suggest;
}

bool Clinic::isAvailable()
{
	return fullybooked;
}