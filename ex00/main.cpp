#include "Zombie.hpp"

int main()
{
    // Crear un zombi en el heap y hacerlo anunciarse
    Zombie* zombie1 = newZombie("HeapZombie");
    zombie1->announce();
    delete zombie1;  // Eliminamos manualmente el zombi del heap

    // Crear un zombi en el stack y hacerlo anunciarse
    randomChump("StackZombie");

    return 0;
}

/*Heap vs Stack (Resumen Corto)
Stack:

Los objetos se crean de forma automática.
Se destruyen automáticamente al salir del alcance de la función.
Más rápido, pero los objetos son de vida corta.
Ejemplo: Zombie z("Walker"); (destructor automático al final de la función).

Heap:

Los objetos se crean dinámicamente con new.
Debes destruirlos manualmente usando delete.
Más flexible, pero requiere gestión explícita de memoria.
Ejemplo: Zombie* z = new Zombie("Runner"); delete z;.

Clave: Stack para objetos temporales, Heap para objetos que deben persistir fuera del alcance.*/