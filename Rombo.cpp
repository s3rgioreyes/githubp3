#include <iostream>
#include "Rombo.h"

using namespace std;

Rombo::Rombo(double D, double d, double l)
    : diagonalMayor(D), diagonalMenor(d), lado(l) {}

double Rombo::calcularArea() const {
    return (diagonalMayor * diagonalMenor) / 2.0;
}

double Rombo::calcularPerimetro() const {
    return 4.0 * lado;
}

void Rombo::mostrarDetalles() const {
    cout << "Figura: Rombo | D: " << diagonalMayor
         << ", d: " << diagonalMenor << ", Lado: " << lado
         << " | Area: " << calcularArea()
         << " | Perimetro: " << calcularPerimetro() << "\n";
}
