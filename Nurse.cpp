#include "Nurse.h"

Nurse::Nurse()
{
	name = " ";
	id = 0;
	shifts = " ";
}
Nurse::Nurse(string n, int i, string shif)
{
	name = n;
	id = i;
	shifts = shif;
}
bool Nurse::IsAvailable(string date)
{

}