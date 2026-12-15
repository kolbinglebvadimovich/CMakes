#include "Rectangle.h"
#include <iostream>

Rectangle::Rectangle(const std::string& name)
    : name(name)
{
}

void Rectangle::printInfo() const
{
    std::cout << name << std::endl;
}
