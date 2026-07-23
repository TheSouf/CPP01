#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("unknown")
{
}

Zombie::Zombie(std::string const &name) : _name(name)
{
}

Zombie::~Zombie()
{
    std::cout << _name << " est detruit." << std::endl;
}

void Zombie::setName(std::string const &name)
{
    _name = name;
}

void Zombie::announce() const
{
    std::cout << _name << ": BraiiiiiinnnzzzZ..." << std::endl;
}

Zombie *newZombie(std::string const &name)
{
    Zombie *zombie = new Zombie(name);
    return zombie;
}

void randomChump(std::string const &name)
{
    Zombie zombie(name);
    zombie.announce();
}

Zombie *zombieHorde(int N, std::string const &name)
{
    if (N <= 0)
        return NULL;
    Zombie *horde = new Zombie[N];
    for (int i = 0; i < N; i++)
        horde[i].setName(name);
    return horde;
}
