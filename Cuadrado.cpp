#include "Cuadrado.h"
#include <iostream>
using namespace std;

Cuadrado::Cuadrado(double lado)
    : Figura("Cuadrado"), lado(lado > 0 ? lado : 1.0) {}

double Cuadrado::getLado() const { return lado; }

void Cuadrado::setLado(double lado) {
    if (lado > 0) {
        this->lado = lado;
    }
}

double Cuadrado::calcularArea() const {
    return lado * lado;
}

double Cuadrado::calcularPerimetro() const {
    return 4.0 * lado;
}

void Cuadrado::mostrarDetalles() const {
    cout << "\n--- " << nombre << " ---\n"
              << "Lado: " << lado << '\n'
              << "Area: " << calcularArea() << '\n'
              << "Perimetro: " << calcularPerimetro() << '\n';
}
