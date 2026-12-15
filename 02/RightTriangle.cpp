#include "RightTriangle.h"
#include <iostream>

RightTriangle::RightTriangle(const std::string& name)
    : name(name)
{
}

void RightTriangle::printInfo() const
{
    std::cout << name << std::endl;
}
