#include "Parralelogram.h"
#include <iostream>

Parralelogram::Parralelogram(const std::string& name)
    : name(name)
{
}

void Parralelogram::printInfo() const
{
    std::cout << name << std::endl;
}
