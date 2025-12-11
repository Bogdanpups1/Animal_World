#include "Wolf.h"

void Wolf::Eat(Herbivore* obj)
{
	if (power > obj->GetWeight())
	{
		power += 10;
	}
	else
	{
		power -= 10;
	}
}

void Wolf::Input()
{
	cout << "======================Enter wolf inf====================== " << endl;
	Carnivore::Input();
}

void Wolf::Print()
{
	cout << "======================Wolf======================" << endl;
	Carnivore::Print();
	cout << "================================================" << endl;
}
