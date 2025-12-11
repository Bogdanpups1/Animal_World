#include "Wildebeest.h"

void Wildebeest::EatGrass()
{
	Herbivore::EatGrass();
}

void Wildebeest::Print()
{
	cout << "======================Wildebeest======================" << endl;
	Herbivore::Print();
	cout << "======================================================" << endl;
}

void Wildebeest::Input()
{
	cout << "======================Enter wildebeest inf====================== " << endl;
	Herbivore::Input();
}

double Wildebeest::GetWeight()
{
	return Herbivore::GetWeight();
}

