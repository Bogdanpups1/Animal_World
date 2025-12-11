#pragma once
#include <iostream>
#include "Herbivore.h"
using namespace std;

class Wildebeest:public Herbivore
{
public:
	Wildebeest() : Herbivore() {}
	Wildebeest(string n, double w) : Herbivore(n,w) {}
	void EatGrass();
	void Print();
	void Input();
	double GetWeight();
};

