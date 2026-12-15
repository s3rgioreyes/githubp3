#include <iostream>
#include "Trapecio.h"

using namespace std;

Trapecio::Trapecio(double B, double b, double h, double l1, double l2)
    : baseMayor(B), baseMenor(b), altura(h), lado1(l1), lado2(l2) {}

double Trapecio::calcularArea() const {
    return ((baseMayor + baseMenor) * altura) / 2.0;
}

double Trapecio::calcularPerimetro() const {
    return baseMayor + baseMenor + lado1 + lado2;
}

void Trapecio::mostrarDetalles() const {
    cout << "Figura: Trapecio | B: " << baseMayor
         << ", b: " << baseMenor << ", h: " << altura
         << " | Area: " << calcularArea()
         << " | Perimetro: " << calcularPerimetro() << "\n";
}
