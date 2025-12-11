#pragma once
#include <iostream>
#include "Carnivore.h"
using namespace std;

class Lion:public Carnivore
{
public:
	Lion() {}
	Lion(string n, double p) : Carnivore(n, p) {};
	void Eat(Herbivore* obj);
	void Input();
	void Print();
};

