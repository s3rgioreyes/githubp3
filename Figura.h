
#ifndef FIGURA_H
#define FIGURA_H

#include <string>
using namespace std;

class Figura {
protected:
    string nombre;

public:
    explicit Figura(const string& nombre = "Figura");
    virtual ~Figura() = default;

    string getNombre() const;
    void setNombre(const string& nombre);

    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;
    virtual void mostrarDetalles() const = 0;
};

#endif
