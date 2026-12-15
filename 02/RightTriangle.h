#pragma once
#include <string>

class Animal
{
protected:
    std::string name;

public:
    RightTriangle(const std::string& name);
    virtual void printInfo() const;
    virtual ~Animal() = default;
};
