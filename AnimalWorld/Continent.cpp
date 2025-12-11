#include "Continent.h"

void Continent::PrintHer()
{
	if (africa.empty())
	{
		cout << "No herbivores in continent" << endl;
		return;
	}
	cout << "Animals: " << endl;
	for (auto herbior:africa)
	{
		cout << "============================================" << endl;
		herbior->Print();
		cout << "============================================" << endl;
	}
	cout << endl;
}

void Continent::PrintCar()
{
	if (northAmerica.empty())
	{
		cout << "No carnivores in continent" << endl;
		return;
	}
	cout << "Animals: " << endl;
	for (auto carnivore : northAmerica)
	{
		cout << "============================================" << endl;
		carnivore->Print();
		cout << "============================================" << endl;
	}
	cout << endl;
}

void Continent::FeedAllHer()
{
	if (africa.empty())
	{
		cout << "Not enough animals for feeding!" << endl;
		return;
	}

	for (auto herbivore : africa)
	{
		herbivore->EatGrass();
	}
}

void Continent::HuntAllCar()
{
	if (africa.empty() || northAmerica.empty())
	{
		cout << "Not enough animals for hunting!" << endl;
		return;
	}
	for (auto carnivore : northAmerica)
	{
		for (auto herbivore : africa)
		{
			carnivore->Eat(herbivore);
		}
	}
}
