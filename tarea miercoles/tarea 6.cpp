
#include <iostream>
#include <vector>
#include <limits>

int encontrarMaximo(const std::vector<int>& numeros) {
    if (numeros.empty()) {
        std::cerr << "Error: el vector esta vacio." << std::endl;
        return std::numeric_limits<int>::min();
    }
    int maximo = numeros[0];
    for (int num : numeros) {
        if (num > maximo) {
            maximo = num;
        }
    }
    return maximo;
}
int main() {
    std::vector<int> datos = {12, 45, 7, 89, 23};
    int maximo = encontrarMaximo(datos);
    std::cout << "El numero maximo es: " << maximo << std::endl;
    return 0;
}