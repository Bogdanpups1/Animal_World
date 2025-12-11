#pragma once
#include <iostream>
#include "Animal.h"
#include "Herbivore.h"
using namespace std;


class Carnivore :public Animal
{
protected:
	double power;
public:
	Carnivore() {}
	Carnivore(string n, double p) : Animal(n), power(p) {}
	virtual void Eat(Herbivore* obj) = 0;
	void Input();
	void Print();
};

