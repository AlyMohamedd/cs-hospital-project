#include "HomeVisit.h"
HomeVisit::HomeVisit()
{
	address = " ";
	date = " ";
	patient_id = 0;
}
HomeVisit::HomeVisit(string ad, string d,int pid)
{
	address = ad;
	date = d;
	patient_id = pid;
}
void HomeVisit::setaddress(string add)
{
	address = add;
}
string HomeVisit::getaddress()
{
	return address;
}
void HomeVisit::setdate(string d)
{
	date = d;
}
string HomeVisit::getdate()
{
	return date;
}
void HomeVisit::setpatientid(int pid)
{
	patient_id = pid;
}
int HomeVisit::getpatientid()
{
	return patient_id;
}
