
#include <iostream>

int main() {
    int numero;
    std::cout << "Ingresa un número positivo: ";
    std::cin >> numero;
    while (numero > 0) {
        std::cout << numero << std::endl;
        --numero;  // decremento en cada iteración
    }
    return 0;
}