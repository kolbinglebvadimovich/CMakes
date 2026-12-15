#include "Shape.h"
#include <iostream>

Shape::Shape(const std::string& name)
    : name(name)
{
}

void Shape::printInfo() const
{
    std::cout << name << std::endl;
}
