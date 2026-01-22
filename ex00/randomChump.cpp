#include "Zombie.hpp"

void randomChump(std::string name)
{
    // Crea un zombi en el stack y lo hace anunciarse
    Zombie zombie(name);  // Objeto temporal en el stack
    zombie.announce();    // Anuncia
}