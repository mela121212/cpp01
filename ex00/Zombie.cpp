#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
    this->_name = name;
}

/*
Tambien se podría poner asi el constructor:
Zombie::Zombie(std::string name) : name(name) {}
*/

//destructot
Zombie::~Zombie()
{
    std::cout << "Zombie " << _name << " destroyed" << std::endl;
}

void Zombie::announce(void)
{
    std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}