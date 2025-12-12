#include <vector>
#include <iostream>
#include "easyfind.hpp"

int main()
{
    std::vector<int> numbers;
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);

    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 20);
        std::cout << "Encontrado: " << *it << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 99);
        std::cout << "Encontrado: " << *it << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}
