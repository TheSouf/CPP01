#include "HumanA.hpp"
#include "HumanB.hpp"

int main(void)
{
    Weapon club = Weapon("crude spiked club");

    HumanA bob("Bob", club);
    bob.attack();

    HumanB jim("Jim");
    jim.setWeapon(club);
    jim.attack();

    club.setType("excalibur");

    bob.attack();
    jim.attack();

    return 0;
}
