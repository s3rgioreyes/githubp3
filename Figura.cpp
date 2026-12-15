#include "Figura.h"
using namespace std;

Figura::Figura(const string& nombre) : nombre(nombre) {}

string Figura::getNombre() const { return nombre; }

void Figura::setNombre(const string& nombre) {
    if (!nombre.empty()) {
        this->nombre = nombre;
    }
}
