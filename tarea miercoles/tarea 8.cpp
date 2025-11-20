
#include <iostream>

int main() {
    float calificacion;
    float suma = 0;
    int contador = 0;
    do {
        std::cout << "Ingresa una calificación (-1 para terminar): ";
        std::cin >> calificacion;

        if (calificacion != -1) {
            suma += calificacion;
            ++contador;
        }
    } while (calificacion != -1);
    if (contador == 0) {
        std::cout << "No se ingresaron calificaciones validas." << std::endl;
    } else {
        float promedio = suma / contador;
        std::cout << "Promedio de calificaciones: " << promedio << std::endl;
    }
    return 0;
}