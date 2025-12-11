#include "Bison.h"

void Bison::EatGrass()
{
	Herbivore::EatGrass();
}

void Bison::Print()
{
	cout << "======================Bison======================" << endl;
	Herbivore::Print();
	cout << "=================================================" << endl;
}

void Bison::Init()
{
	cout << "======================Enter bison inf====================== " << endl;
	Herbivore::Input();
}

double Bison::GetWeight()
{
	return Herbivore::GetWeight();
}
