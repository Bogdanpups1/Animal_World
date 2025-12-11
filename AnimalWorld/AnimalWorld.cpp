#include <iostream>
#include "Wildebeest.h"
#include "Bison.h"
#include "Wolf.h"
#include "Lion.h"
#include "Continent.h"
#include <vector>
#include "Africa.h"
#include "NorthAmerica.h"
#include "Animal.h"
#include "Carnivore.h"
#include "Herbivore.h"
using namespace std;

int main()
{
	vector<Continent*>continents;
	continents.push_back(new Africa);
	continents.push_back(new NorthAmerica);
	Herbivore* ptr = nullptr;
	Carnivore* ptr2 = nullptr;

	while (true)
	{
		int choice;
		cout << "Enter what animal you want: " << endl;
		cout << "1. Add wildebeest" << endl;
		cout << "2. Add bison" << endl;
		cout << "3. Add lion" << endl;
		cout << "4. Add wolf" << endl;
		cout << "5. Feed all herbivores animals" << endl;
		cout << "6. Hunt on all herbivores animals" << endl;
		cout << "7. Show all herbivores " << endl;
		cout << "8. Show all carnivores" << endl;
		cout << "9. Exit" << endl;
		cin >> choice;

		switch (choice)
		{
		case 1:
			ptr = new Wildebeest;
			ptr->Input();
			continents[0]->AddHerbivores(ptr);
			break;
		case 2:
			ptr = new Bison;
			ptr->Input();
			continents[0]->AddHerbivores(ptr);
			break;
		case 3:
			ptr2 = new Lion;
			ptr2->Input();
			continents[1]->AddCarnivore(ptr2);
			break;
		case 4:
			ptr2 = new Wolf;
			ptr2->Input();
			continents[1]->AddCarnivore(ptr2);
			break;
		case 5:
			for (auto continent : continents)
			{
				continent->FeedAllHer();
			}
			break;
		case 6:
			for (auto continent : continents)
			{
				continent->HuntAllCar();
			}
			break;
		case 7:
			for (auto continent : continents)
			{
				continent->PrintHer();
			}
			break;
		case 8:
			for (auto continent : continents)
			{
				continent->PrintCar();
			}
			break;
		case 9:
			cout << "See you next time" << endl;
			return false;
		default:
			cout << "Nuh huh!" << endl;
			break;
		}
	}

}