#include "EquilateralTriangle.h"
#include <iostream>

EquilateralTriangle::EquilateralTriangle(const std::string& name)
    : name(name)
{
}

void EquilateralTriangle::printInfo() const
{
    std::cout << name << std::endl;
}
