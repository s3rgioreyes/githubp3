#ifndef RECTANGULO_H
#define RECTANGULO_H

#include "Figura.h"

class Rectangulo : public Figura {
private:
    double base;
    double altura;

public:
    Rectangulo(double base = 1.0, double altura = 1.0);

    double getBase() const;
    double getAltura() const;
    void setBase(double base);
    void setAltura(double altura);

    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif
