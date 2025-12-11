#pragma once
#include <iostream>
#include "Herbivore.h"
using namespace std;


class Bison :public Herbivore
{
public:
	Bison() : Herbivore() {}
	Bison(string n, double w) : Herbivore(n, w) {};
	void EatGrass();
	void Print();
	void Init();
	double GetWeight();
};

