#include "Toy.h"
#include <cstring>

using namespace std;

Toy::Toy(const char* n, double p)
{
	strcpy_s(name, sizeof(name), n);
	price = p;

	cout << "Toy constructor" << endl;
}

Toy::~Toy()
{
	cout << "Toy destructor" << endl;
}

void Toy::show(ostream& out)
{
	out << "Name: " << name << endl;
	out << "Price: " << price << " UAH" << endl;
}