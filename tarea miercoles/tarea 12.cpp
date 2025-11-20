
#include <iostream>

float operar(float a, float b, int opcion) {
    switch (opcion) {
        case 1: return a + b;
        case 2: return a - b;
        case 3: return a * b;
        case 4: return b != 0 ? a / b : (std::cerr << "Error: división por cero.\n", 0.0f);
        default: return 0;
    }
}

int main() {
    int opcion;
    float x, y;
    do {
        std::cout << "\n1. Sumar\n2. Restar\n3. Multiplicar\n4. Dividir\n5. Salir\nOpcion: ";
        std::cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {
            std::cout << "Numero 1: "; std::cin >> x;
            std::cout << "Numero 2: "; std::cin >> y;
            std::cout << "Resultado: " << operar(x, y, opcion) << std::endl;
        }

    } while (opcion != 5);

    return 0;
}