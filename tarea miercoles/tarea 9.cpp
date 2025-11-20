
#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    std::string frase;
    std::map<std::string, int> frecuencia;
    std::cout << "Ingresa una frase: ";
    std::getline(std::cin, frase);
    std::stringstream ss(frase);
    std::string palabra;
   
    while (ss >> palabra) {
        ++frecuencia[palabra];
    }
    for (const auto& par : frecuencia) {
        std::cout << par.first << ": " << par.second << std::endl;
    }

    return 0;
}