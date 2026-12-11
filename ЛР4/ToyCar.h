#pragma once
#ifndef TOYCAR_H
#define TOYCAR_H

#include "Toy.h"

using namespace std;

class ToyCar : virtual public Toy
{
protected:
	char brand[50];

public:
	ToyCar(const char* n, double p, const char* b);
	~ToyCar();

	void show(ostream& out);
};
#endif