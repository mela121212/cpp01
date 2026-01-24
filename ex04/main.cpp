#include <iostream>
#include <fstream> //std::ifstream y std::ofstream
#include <string>

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cerr << "Usage: ./program <filename> <s1> <s2>" << std::endl;
        return(1);
    }
    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];
    if (s1.empty())
    {
        std::cerr << "Error: s1 cannot be empty." << std::endl;
        return(1);
    }
    //open
    std::ifstream infile(filename);
    if (!infile.is_open())
    {
        std::cerr << "Error: Could not open file " << filename << std::endl;
        return(1);
    }

    std::string content;
    std::string line;
    while (std::getline(infile, line))
    {
        content += line + '\n';
    }
    infile.close();

    size_t pos = 0; //size_t porque .find devuelve un size_t
    while ((pos = content.find(s1, pos)) != std::string::npos)
    {
        content.erase(pos, s1.length());
        content.insert(pos, s2);
        pos += s2.length();
    }

    std::ofstream outfile(filename + ".replace");
    if (!outfile.is_open())
    {
        std::cerr << "Error: Could not create output file " << filename << ".replace" << std::endl;
        return(1);
    }
    outfile << content; // Escribir el contenido modificado al archivo de salida
    outfile.close();   // Cerrar el archivo de salida

    std::cout << "Replacement complete" << std::endl;
    return(0);
}

// ### **¿Qué son `std::ifstream` y `std::ofstream`?** `std::ifstream`
/*¿Qué son std::ifstream y std::ofstream?
std::ifstream (input file stream) y std::ofstream (output file stream) son clases de la biblioteca estándar <fstream> en C++, 
diseñadas para trabajar con archivos de texto o datos binarios.

- std::ifstream: Permite leer datos desde un archivo.
- std::ofstream: Permite escribir datos a un archivo.
Ambas se manejan de forma similar a std::cin y std::cout, pero trabajan con archivos en lugar de la consola.*/