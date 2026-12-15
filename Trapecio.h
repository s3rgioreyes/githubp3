#ifndef TRAPECIO_H
#define TRAPECIO_H

#include "Figura.h"

class Trapecio : public Figura {
private:
    double baseMayor;
    double baseMenor;
    double altura;
    double lado1;
    double lado2;

public:
    Trapecio(double B, double b, double h, double l1, double l2);
    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif // TRAPECIO_H
