#include "PlushCar.h"

using namespace std;

PlushCar::PlushCar(const char* n, double p, const char* b, const char* m)
    : Toy(n, p), ToyCar(n, p, b), PlushToy(n, p, m)
{
    cout << "PlushCar constructor" << endl;
}

PlushCar::~PlushCar()
{
    cout << "PlushCar destructor" << endl;
}

void PlushCar::show(ostream& out)
{
    Toy::show(out);
    out << "Brand: " << brand << endl;
    out << "Material: " << material << endl;
}