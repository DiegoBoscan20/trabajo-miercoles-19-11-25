
#include <iostream>
#include <vector>
#include <set>

std::vector<int> eliminarDuplicados(const std::vector<int>& entrada) {
    std::set<int> vistos;
    std::vector<int> resultado;

    for (int num : entrada)
        if (vistos.insert(num).second)
            resultado.push_back(num);
    return resultado;
}

int main() {
    std::vector<int> datos = {4, 7, 4, 2, 7, 9, 2, 5};
    std::vector<int> unicos = eliminarDuplicados(datos);
    for (int num : unicos)
        std::cout << num << " ";
    std::cout << std::endl;

    return 0;
}