
#include <iostream>
#include <vector>

int busquedaBinaria(const std::vector<int>& datos, int objetivo) {
    int izquierda = 0;
    int derecha = datos.size() - 1;
    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;
        if (datos[medio] == objetivo)
            return medio;
        else if (datos[medio] < objetivo)
            izquierda = medio + 1;
        else
            derecha = medio - 1;
    }
    return -1;
}
int main() {
    std::vector<int> numeros = {3, 8, 15, 23, 42, 56, 78};
    int valor = 42;
    int indice = busquedaBinaria(numeros, valor);
    if (indice != -1)
        std::cout << "Valor encontrado en el indice: " << indice << std::endl;
    else
        std::cout << "Valor no encontrado." << std::endl;
    return 0;
}