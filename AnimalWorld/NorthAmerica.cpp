#include "NorthAmerica.h"

void NorthAmerica::AddHerbivores(Herbivore* obj)
{
	cout << "In North America can be only herbivores!" << endl;
	delete obj;
}

void NorthAmerica::AddCarnivore(Carnivore* obj)
{
	northAmerica.push_back(obj);
}

void NorthAmerica::Print()
{
	cout << "======================North America======================" << endl;
	Continent::PrintCar();
}
