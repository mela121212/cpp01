#ifndef HUMAN_B_HPP
# define HUMAN_B_HPP

#include <string>
#include "Weapon.hpp"

class HumanB {
	public:
		HumanB(std::string name);
		void setWeapon(Weapon &weapon);
		void attack(void);

	private:
		std::string name;
		Weapon *weapon;
};

#endif


// Resumen de puntero (*) vs referencia (&):
// 1. Referencia (&):
//    - Es un alias obligatorio para un objeto existente.
//    - Siempre debe referirse a un objeto válido; nunca puede ser nula.
//    - Útil si el objeto es obligatorio y no necesita cambiarse después de inicializarse.
//    - Ejemplo: HumanA siempre tiene un arma (Weapon&) desde el inicio.
//
// 2. Puntero (*):
//    - Almacena la dirección de un objeto, puede ser nulo (nullptr).
//    - Puede reasignarse para apuntar a diferentes objetos dinámicamente.
//    - Útil si el objeto es opcional y puede asignarse o cambiarse durante la ejecución.
//    - Ejemplo: HumanB puede tener un arma opcional (Weapon*) y cambiarla en cualquier momento.
