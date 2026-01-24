#include <iostream>
#include <string>

int main()
{
    // 1. Crear una variable tipo string e inicializarla
    std::string str = "HI THIS IS BRAIN";

    // 2. Crear un puntero que apunte a la dirección de 'str'
    std::string* stringPTR = &str;

    // 3. Crear una referencia a 'str'
    std::string& stringREF = str;

    // 4. Imprimir las direcciones de memoria
    std::cout << "Memory address of the string variable: " << &str << std::endl;
    std::cout << "Memory address held by stringPTR: " << stringPTR << std::endl;
    std::cout << "Memory address held by stringREF: " << &stringREF << std::endl;

    // 5. Imprimir los valores
    std::cout << "Value of the string variable: " << str << std::endl;
    std::cout << "Value pointed to by stringPTR: " << *stringPTR << std::endl;
    std::cout << "Value pointed to by stringREF: " << stringREF << std::endl;

    return 0;
}


/*
// Resumen:
// - Puntero: Es una variable que almacena una dirección de memoria y puede apuntar a diferentes cosas.
//            Usa * para acceder/modificar el valor al que apunta.
// - Referencia: Es un alias para una variable. No puede cambiar a otro objeto.
//               Usas la referencia como si fuera la variable original.
*/