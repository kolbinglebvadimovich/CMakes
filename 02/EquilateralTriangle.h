#pragma once
#include <string>

class Animal
{
protected:
    std::string name;

public:
  EquilateralTriangle(const std::string& name);
    virtual void printInfo() const;
    virtual ~Animal() = default;
};
