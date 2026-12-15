#ifndef CIRCULO_H
#define CIRCULO_H

#include "Figura.h"

class Circulo : public Figura {
private:
    double radio;
    static constexpr double PI = 3.14159265358979323846;

public:
    explicit Circulo(double radio = 1.0);

    double getRadio() const;
    void setRadio(double radio);

    double calcularArea() const override;
    double calcularPerimetro() const override;
    void mostrarDetalles() const override;
};

#endif
