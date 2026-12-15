#ifndef CUADRADO_H
#define CUADRADO_H

#include "Figura.h"

class Cuadrado : public Figura {
private:
    double lado;

public:
    explicit Cuadrado(double lado = 1.0);

    double getLado() const;
    void setLado(double lado);

    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif
