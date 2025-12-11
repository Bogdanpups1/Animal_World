#pragma once
#include <iostream>
#include "Animal.h"
using namespace std;

class Herbivore:public Animal
{
protected:
	double weight;
	bool isLife;
public:
	Herbivore() : Animal(), weight(0), isLife(true) {}
	Herbivore(string n, double w) : Animal(n), weight(w), isLife(true) {}
	void EatGrass();
	void Print();
	void Input();
	double GetWeight();
};

