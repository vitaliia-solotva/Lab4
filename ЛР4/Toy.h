#pragma once
#ifndef TOY_H
#define TOY_H

#include <iostream>

class Toy
{
protected:
    char name[50];
    double price;

public:
    Toy(const char* n, double p);
    virtual ~Toy();

    const char* getName() const { return name; }
    double getPrice() const { return price; }

    virtual void show(std::ostream& out);
};

#endif