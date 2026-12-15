#include "Triangle.h"
#include <iostream>

Triangle::Triangle(const std::string& name)
    : name(name)
{
}

void Triangle::printInfo() const
{
    std::cout << name << std::endl;
}
