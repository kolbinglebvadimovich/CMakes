#include "Square.h"
#include <iostream>

Square::Square(const std::string& name)
    : name(name)
{
}

void Square::printInfo() const
{
    std::cout << name << std::endl;
}
