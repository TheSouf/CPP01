#include "Zombie.hpp"

int main(void)
{
    int const hordeSize = 5;
    Zombie *horde = zombieHorde(hordeSize, "Walker");

    for (int i = 0; i < hordeSize; i++)
        horde[i].announce();

    delete[] horde;

    return 0;
}
