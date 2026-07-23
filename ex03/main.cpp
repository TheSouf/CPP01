#include "Fixed.hpp"
#include <vector>
#include <iostream>

int main(void)
{
    std::vector<Fixed> fixtures;

    fixtures.push_back(Fixed());
    fixtures.push_back(Fixed(2));
    fixtures.push_back(Fixed(3));
    fixtures.push_back(Fixed(4));

    std::vector<Fixed>::const_iterator it = fixtures.begin();
    std::vector<Fixed>::const_iterator ite = fixtures.end();

    for (; it != ite; ++it)
        std::cout << "sides=" << it->getNumberOfSides() << " size=" << it->getSize() << std::endl;

    return 0;
}
