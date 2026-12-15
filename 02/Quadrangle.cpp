#include "Quadrangle.h"
#include <iostream>

Quadrangle::Quadrangle(const std::string& name)
    : name(name)
{
}

void Quadrangle::printInfo() const
{
    std::cout << name << std::endl;
}
