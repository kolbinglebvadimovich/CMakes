#include "IsoscelesTriangle.h"
#include <iostream>

IsoscelesTriangle::IsoscelesTriangle(const std::string& name)
    : name(name)
{
}

void IsoscelesTriangle::printInfo() const
{
    std::cout << name << std::endl;
}
