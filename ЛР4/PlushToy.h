#pragma once
#ifndef PLUSHTOY_H
#define PLUSHTOY_H

#include "Toy.h"

class PlushToy : virtual public Toy
{
protected:
    char material[50];

public:
    PlushToy(const char* n, double p, const char* m);
    ~PlushToy();

    void show(std::ostream& out) override;
};

#endif