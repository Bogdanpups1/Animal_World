#include "Carnivore.h"

void Carnivore::Input()
{
	int check;
	Animal::Input();
	cout << "Enter power(min = 1,max = 25): ";
	cin >> check;
	if (check <= 25 && check >= 10)
	{
		power = check;
	}
	else
	{
		power = 15;
	}
}

void Carnivore::Print()
{
	Animal::Print();
	cout << "Power: " << power << endl;
}
