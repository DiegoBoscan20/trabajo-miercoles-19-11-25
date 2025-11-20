
#include <iostream>
#include <vector>
#include <string>

class Estudiante {
public:
    std::string nombre;
    float calificacion;
    Estudiante(const std::string& n, float c) : nombre(n), calificacion(c) {}
};

class Curso {
    std::vector<Estudiante> lista;
public:
    void agregar(const Estudiante& e) {
        lista.push_back(e);
    }
    float promedio() const {
        if (lista.empty()) return 0;
        float suma = 0;
        for (const auto& e : lista) suma += e.calificacion;
        return suma / lista.size();
    }
};
int main() {
    Curso curso;
    curso.agregar(Estudiante("Jason", 18));
    curso.agregar(Estudiante("Joan", 15));
    curso.agregar(Estudiante("Ivan", 20));
    std::cout << "Promedio: " << curso.promedio() << std::endl;
    return 0;
}