#include "Herbivore.h"

void Herbivore::EatGrass()
{
	if (isLife)
	{
		if (weight < 25)
		{
			weight += 10;
		}
	}
	else
	{
		cout << "Animal dead and cant eat." << endl;
	}
}

void Herbivore::Print()
{
	Animal::Print();
	cout << "Weight: " << weight << endl;
	if (isLife)
	{
		cout << "Life status: Life" << endl;
	}
	else
	{
		cout << "Life status: Die" << endl;
	}
}

double Herbivore::GetWeight()
{
	return weight;
}

void Herbivore::Input()
{
	int check;
	Animal::Input();
	cout << "Enter weight(min = 10,max = 50): ";
	cin >> check;
	if (check <= 50 && check >= 10)
	{
		weight = check;
	}
	else
	{
		weight = 30;
	}
}


