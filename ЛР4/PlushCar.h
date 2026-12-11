#pragma once
#ifndef PLUSHCAR_H
#define PLUSHCAR_H

#include "ToyCar.h"
#include "PlushToy.h"

class PlushCar : public ToyCar, public PlushToy
{
public:
    PlushCar(const char* n, double p, const char* b, const char* m);
    ~PlushCar();

    void show(std::ostream& out) override;
};

#endif