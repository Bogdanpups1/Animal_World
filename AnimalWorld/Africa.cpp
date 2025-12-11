#include "Africa.h"

void Africa::AddHerbivores(Herbivore* obj)
{
	africa.push_back(obj);
}

void Africa::AddCarnivore(Carnivore* obj)
{
	cout << "In Africa can be only herbivores!" << endl;
	delete obj;
}

void Africa::Print()
{
	cout << "======================Africa======================" << endl;
	Continent::PrintHer();
}
