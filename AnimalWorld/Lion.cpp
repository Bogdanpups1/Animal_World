#include "Lion.h"

void Lion::Eat(Herbivore* obj)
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

void Lion::Input()
{
	cout << "======================Enter lion inf====================== " << endl;
	Carnivore::Input();
}

void Lion::Print()
{
	cout << "======================Lion======================" << endl;
	Carnivore::Print();
	cout << "================================================" << endl;
}
