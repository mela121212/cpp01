#include "Zombie.hpp"

Zombie* newZombie(std::string name)
{
    // Crea un zombie dinámico en el heap
    return new Zombie(name);  // Devuelve un puntero al zombie creado
}