#ifndef CONTROLADORFRACCION_H
#define CONTROLADORFRACCION_H

#include "../proceso/Proceso.h"
#include "../vista/VistaFraccion.h"
#include <algorithm>
#include <vector>

template <class T>
class ControladorFraccion {
public:
    void ejecutar() {
        std::cout << "=== MULTIPLICACION DE DOS FRACCIONES ===\n";
        Fraccion<T> f1 = VistaFraccion<T>::leerFraccion("Primera fraccion:");
        Fraccion<T> f2 = VistaFraccion<T>::leerFraccion("Segunda fraccion:");
        Fraccion<T> resultado = Proceso<T>::multiplicar(f1, f2);
        VistaFraccion<T>::mostrarResultado(resultado);
    }

    void ejecutarMultiples() {
        std::cout << "=== MULTIPLICACION DE VARIAS FRACCIONES ===\n";
        int cantidad = VistaFraccion<T>::leerNumero("¿Cuantas fracciones desea multiplicar? ");
        auto fracciones = VistaFraccion<T>::leerMultiplesFracciones(cantidad);

        std::for_each(fracciones.begin(), fracciones.end(),
           [](const Fraccion<T>& fr) { std::cout << "Leida: " << fr << std::endl; });

        Fraccion<T> resultado = Proceso<T>::multiplicarVarios(fracciones);
        VistaFraccion<T>::mostrarResultado(resultado);
    }
};

#endif


