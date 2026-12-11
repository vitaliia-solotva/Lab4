#include "ToyCar.h"
#include <cstring>

using namespace std;

ToyCar::ToyCar(const char* n, double p, const char* b)
    : Toy(n, p)
{
    strcpy_s(brand, sizeof(brand), b);

    cout << "ToyCar constructor" << endl;
}

ToyCar::~ToyCar()
{
    cout << "ToyCar destructor" << endl;
}

void ToyCar::show(ostream& out)
{
    Toy::show(out);
    out << "Brand: " << brand << endl;
}