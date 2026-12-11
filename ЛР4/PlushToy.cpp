#include "PlushToy.h"
#include <cstring>

using namespace std;

PlushToy::PlushToy(const char* n, double p, const char* m)
    : Toy(n, p)
{
    strcpy_s(material, sizeof(material), m);

    cout << "PlushToy constructor" << endl;
}

PlushToy::~PlushToy()
{
    cout << "PlushToy destructor" << endl;
}

void PlushToy::show(ostream& out)
{
    Toy::show(out);
    out << "Material: " << material << endl;
}