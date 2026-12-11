#include <iostream>
#include <fstream>
#include <string>
#include "Toy.h"
#include "ToyCar.h"
#include "PlushToy.h"
#include "PlushCar.h"

using namespace std;

void title(ostream& out, const char* text)
{
    out << endl << "=== " << text << " ===" << endl;
}

void writeSet(ostream& out, const char* setName,
    Toy& toy, ToyCar& car, PlushToy& plush, PlushCar& plushCar)
{
    out << "### " << setName << " ###" << endl;
    out << "Toy:" << endl;        toy.show(out);
    out << endl << "Toy car:" << endl;   car.show(out);
    out << endl << "Plush toy:" << endl; plush.show(out);
    out << endl << "Plush car:" << endl; plushCar.show(out);
    out << endl;
}

int main()
{
    {
        title(cout, "SET 1: CREATING OBJECTS");
        Toy toy("Toy", 100);
        ToyCar car("Car", 250, "BMW");
        PlushToy plush("Teddy bear", 180, "Plush");
        PlushCar plushCar("Plush car", 350, "Ford", "Fleece");

        writeSet(cout, "SET 1", toy, car, plush, plushCar);

        ofstream file("toys.txt", ios::out | ios::trunc);
        if (!file.is_open())
        {
            cout << "File opening error!" << endl;
            return 1;
        }
        writeSet(file, "SET 1", toy, car, plush, plushCar);
        file.close();

        title(cout, "SET 1: DESTROYING OBJECTS");
    }

    {
        title(cout, "SET 2: CREATING OBJECTS");
        Toy toy("Doll", 120);
        ToyCar car("Truck", 300, "Volvo");
        PlushToy plush("Bunny", 150, "Cotton");
        PlushCar plushCar("Plush bus", 400, "Mercedes", "Velvet");

        writeSet(cout, "SET 2", toy, car, plush, plushCar);

        ofstream file("toys.txt", ios::out | ios::app);
        if (!file.is_open())
        {
            cout << "File opening error!" << endl;
            return 1;
        }
        writeSet(file, "SET 2", toy, car, plush, plushCar);
        file.close();

        title(cout, "SET 2: DESTROYING OBJECTS");
    }

    title(cout, "READING FILE toys.txt");
    ifstream in("toys.txt", ios::in);
    if (!in.is_open())
    {
        cout << "File opening error!" << endl;
        return 1;
    }
    string line;
    while (getline(in, line))
    {
        cout << line << endl;
    }
    in.close();

    cout << endl << "Program finished." << endl;
    return 0;
}