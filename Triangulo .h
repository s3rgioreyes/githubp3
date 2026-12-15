#ifndef TRIANGULO_H
#define TRIANGULO_H

#include "Figura.h"

class Triangulo : public Figura {
private:
    double ladoA;
    double ladoB;
    double ladoC;

    bool esTrianguloValido(double a, double b, double c) const;

public:
    Triangulo(double a = 3.0, double b = 4.0, double c = 5.0);

    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif
