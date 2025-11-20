
#include <iostream>
#include <string>

int main() {
    std::string palabra;
    int contador = 0;
    std::cout << "Ingresa una palabra: ";
    std::cin >> palabra;
    for (char c : palabra) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            ++contador;
        }
    }
    std::cout << "Cantidad de vocales: " << contador << std::endl;
    return 0;
}