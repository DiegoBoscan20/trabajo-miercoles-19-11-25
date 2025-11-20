
#include <iostream>
#include <vector>
#include <tuple>

std::tuple<int, int> minimoMaximo(const std::vector<int>& numeros) {
    if (numeros.empty()) {
        return std::make_tuple(0, 0);
    }
    int minimo = numeros[0];
    int maximo = numeros[0];
    for (int num : numeros) {
        if (num < minimo) minimo = num;
        if (num > maximo) maximo = num;
    }
    return std::make_tuple(minimo, maximo);
}

int main() {
    std::vector<int> datos = {42, 17, 68, 5, 99};
    auto [minimo, maximo] = minimoMaximo(datos);
    std::cout << "Minimo: " << minimo << std::endl;
    std::cout << "Maximo: " << maximo << std::endl;
    return 0;
}