
#include <iostream>
#include <string>

void saludar(std::string nombre) {
    std::cout << "Hola, " << nombre << "!" << std::endl;
}
int main() {
    std::string nombreUsuario;
    std::cout << "Ingresa tu nombre: ";
    std::cin >> nombreUsuario;
    saludar(nombreUsuario);
    return 0;
}