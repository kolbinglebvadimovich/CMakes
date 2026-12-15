#include "Rhombus.h"
#include <iostream>

Rhombus::Rhombus(const std::string& name)
    : name(name)
{
}

void Rhombus::printInfo() const
{
    std::cout << name << std::endl;
}
