#include "Triangulo .h"
#include <iostream>
#include <cmath>
using namespace std;

bool Triangulo::esTrianguloValido(double a, double b, double c) const {
    return (a > 0 && b > 0 && c > 0) &&
           (a + b > c) && (a + c > b) && (b + c > a);
}

Triangulo::Triangulo(double a, double b, double c) : Figura("Triangulo") {
    if (esTrianguloValido(a, b, c)) {
        ladoA = a;
        ladoB = b;
        ladoC = c;
    } else {
        ladoA = 3.0;
        ladoB = 4.0;
        ladoC = 5.0;
    }
}

double Triangulo::calcularPerimetro() const {
    return ladoA + ladoB + ladoC;
}

double Triangulo::calcularArea() const {
    double s = calcularPerimetro() / 2.0; // Semiperímetro (Fórmula de Herón)
    return sqrt(s * (s - ladoA) * (s - ladoB) * (s - ladoC));
}

void Triangulo::mostrarDetalles() const {
    cout << "\n--- " << nombre << " ---\n"
              << "Lados: " << ladoA << ", " << ladoB << ", " << ladoC << '\n'
              << "Area: " << calcularArea() << '\n'
              << "Perimetro: " << calcularPerimetro() << '\n';
}
