#include "Rectangulo.h"
#include <iostream>
using namespace std;

Rectangulo::Rectangulo(double base, double altura)
    : Figura("Rectangulo"),
      base(base > 0 ? base : 1.0),
      altura(altura > 0 ? altura : 1.0) {}

double Rectangulo::getBase() const { return base; }
double Rectangulo::getAltura() const { return altura; }

void Rectangulo::setBase(double base) {
    if (base > 0) this->base = base;
}

void Rectangulo::setAltura(double altura) {
    if (altura > 0) this->altura = altura;
}

double Rectangulo::calcularArea() const {
    return base * altura;
}

double Rectangulo::calcularPerimetro() const {
    return 2.0 * (base + altura);
}

void Rectangulo::mostrarDetalles() const {
        cout << "\n--- " << nombre << " ---\n"
              << "Base: " << base << " | Altura: " << altura << '\n'
              << "Area: " << calcularArea() << '\n'
              << "Perimetro: " << calcularPerimetro() << '\n';
}
