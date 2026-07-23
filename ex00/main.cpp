#include "Zombie.hpp"

int main(void)
{
    Zombie *heapZombie = newZombie("Georges");
    heapZombie->announce();
    delete heapZombie;

    randomChump("Alice");

    return 0;
}
