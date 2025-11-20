
#include <iostream>

class Rectangulo {
private:
    float largo;
    float ancho;

public:
    Rectangulo(float l, float a) : largo(l), ancho(a) {}
    float calcularArea() const {
        return largo * ancho;
    }
    float calcularPerimetro() const {
        return 2 * (largo + ancho);
    }
};

int main() {
    Rectangulo r(10.0, 5.0);
    std::cout << "Área: " << r.calcularArea() << std::endl;
    std::cout << "Perímetro: " << r.calcularPerimetro() << std::endl;
    return 0;
}