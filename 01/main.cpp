#include <iostream>
#include <string>

int main()
{
std::string name;

1
2
3
4
5
std::cout << "Введите имя: ";
std::cin >> name;
std::cout << "Здравствуйте, " << name << "!" << std::endl;

return 0;
}
