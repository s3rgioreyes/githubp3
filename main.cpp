#include <iostream>
#include <vector>
#include <limits>
#include <string>
#include "Figura.h"
#include "Circulo.h"
#include "Rectangulo.h"
#include "Triangulo .h"
#include "Cuadrado.h"
#include "Rombo.h"
#include "Trapecio.h"

using namespace std;

void limpiarEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

double leerPositivo(const string& mensaje) {
    double valor = 0.0;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor > 0.0) {
            return valor;
        }
        cout << "Entrada invalida. Ingresa un numero mayor que 0.\n";
        limpiarEntrada();
    }
}

int main() {
    vector<Figura*> figurasRegistradas;
    int opcion = 0;

    do {
        cout << "\n==============================================\n";
        cout << " CALCULADORA DE AREA Y PERIMETRO (POO - C++)\n";
        cout << "==============================================\n";
        cout << "1. Circulo\n";
        cout << "2. Rectangulo\n";
        cout << "3. Triangulo (por 3 lados)\n";
        cout << "4. Cuadrado\n";
        cout << "5. Rombo\n";
        cout << "6. Trapecio\n";
        cout << "7. Mostrar todas las figuras ingresadas\n";
        cout << "8. Salir\n";
        cout << "Elige una opcion: ";

        if (!(cin >> opcion)) {
            cout << "Por favor ingresa un numero valido.\n";
            limpiarEntrada();
            continue;
        }

        if (opcion == 1) {
            double r = leerPositivo("Ingresa el radio del circulo: ");
            Figura* f = new Circulo(r);
            f->mostrarDetalles();
            figurasRegistradas.push_back(f);
        } else if (opcion == 2) {
            double b = leerPositivo("Ingresa la base del rectangulo: ");
            double h = leerPositivo("Ingresa la altura del rectangulo: ");
            Figura* f = new Rectangulo(b, h);
            f->mostrarDetalles();
            figurasRegistradas.push_back(f);
        } else if (opcion == 3) {
            double a = leerPositivo("Ingresa el lado A: ");
            double b = leerPositivo("Ingresa el lado B: ");
            double c = leerPositivo("Ingresa el lado C: ");

            if ((a + b > c) && (a + c > b) && (b + c > a)) {
                Figura* f = new Triangulo(a, b, c);
                f->mostrarDetalles();
                figurasRegistradas.push_back(f);
            } else {
                cout << "Esas medidas no forman un triangulo valido "
                     << "(la suma de dos lados debe ser mayor al tercero).\n";
            }
        } else if (opcion == 4) {
            double l = leerPositivo("Ingresa el lado del cuadrado: ");
            Figura* f = new Cuadrado(l);
            f->mostrarDetalles();
            figurasRegistradas.push_back(f);
        } else if (opcion == 5) {
            double D = leerPositivo("Ingresa la diagonal mayor del rombo: ");
            double d = leerPositivo("Ingresa la diagonal menor del rombo: ");
            double l = leerPositivo("Ingresa el lado del rombo: ");
            Figura* f = new Rombo(D, d, l);
            f->mostrarDetalles();
            figurasRegistradas.push_back(f);
        } else if (opcion == 6) {
            double B = leerPositivo("Ingresa la base mayor del trapecio: ");
            double b = leerPositivo("Ingresa la base menor del trapecio: ");
            double h = leerPositivo("Ingresa la altura del trapecio: ");
            double l1 = leerPositivo("Ingresa el lado izquierdo del trapecio: ");
            double l2 = leerPositivo("Ingresa el lado derecho del trapecio: ");
            Figura* f = new Trapecio(B, b, h, l1, l2);
            f->mostrarDetalles();
            figurasRegistradas.push_back(f);
        } else if (opcion == 7) {
            if (figurasRegistradas.empty()) {
                cout << "\nAun no has registrado ninguna figura.\n";
            } else {
                cout << "\n=== Historial de Figuras (Polimorfismo) ===\n";
                for (const Figura* f : figurasRegistradas) {
                    f->mostrarDetalles();
                }
            }
        } else if (opcion == 8) {
            cout << "\nLiberando memoria y saliendo del programa...\n";
        } else {
            cout << "Opcion no valida. Intenta de nuevo.\n";
        }

    } while (opcion != 8);

    for (Figura* f : figurasRegistradas) {
        delete f;
    }
    figurasRegistradas.clear();

    return 0;
}
