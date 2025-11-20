
#include <iostream>

int main() {
    int numero;
    std::cout << "Ingresa un numero entero: ";
    std::cin >> numero;

    if (numero % 2 == 0) {
        std::cout << "Par" << std::endl;
    } else {
        std::cout << "Impar" << std::endl;
    }
    return 0;
}