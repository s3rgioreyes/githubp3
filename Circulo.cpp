#include "Circulo.h"
#include <iostream>
using namespace std;

Circulo::Circulo(double radio) : Figura("Circulo"), radio(radio > 0 ? radio : 1.0) {}

double Circulo::getRadio() const { return radio; }

void Circulo::setRadio(double radio) {
    if (radio > 0) {
        this->radio = radio;
    }
}

double Circulo::calcularArea() const {
    return PI * radio * radio;
}

double Circulo::calcularPerimetro() const {
    return 2.0 * PI * radio;
}

void Circulo::mostrarDetalles() const {
        cout << "\n--- " << nombre << " ---\n"
              << "Radio: " << radio << '\n'
              << "Area: " << calcularArea() << '\n'
              << "Perimetro: " << calcularPerimetro() << '\n';
}
