#ifndef ROMBO_H
#define ROMBO_H

#include "Figura.h"

class Rombo : public Figura {
private:
    double diagonalMayor;
    double diagonalMenor;
    double lado;

public:
    Rombo(double D, double d, double l);
    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif // ROMBO_H
