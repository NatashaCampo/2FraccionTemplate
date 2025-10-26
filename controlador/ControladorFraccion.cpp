#include "ControladorFraccion.h"
#include "../proceso/Proceso.h"
#include "../vista/VistaFraccion.h"
#include <algorithm>

#include <vector>

void ControladorFraccion::ejecutar() {
    std::cout << "=== MULTIPLICACION DE DOS FRACCIONES ===\n";
    int n1 = VistaFraccion::leerNumero("Ingrese el numerador de la primera fraccion: ");
    int d1 = VistaFraccion::leerDenominador("Ingrese el denominador de la primera fraccion: ");
    int n2 = VistaFraccion::leerNumero("Ingrese el numerador de la segunda fraccion: ");
    int d2 = VistaFraccion::leerDenominador("Ingrese el denominador de la segunda fraccion: ");
    Fraccion f1(n1, d1), f2(n2, d2);
    Fraccion resultado = f1 * f2; // Usa la sobrecarga
    VistaFraccion::mostrarResultado(resultado);
}

void ControladorFraccion::ejecutarMultiples() {
    std::cout << "=== MULTIPLICACION DE VARIAS FRACCIONES ===\n";
    int cantidad = VistaFraccion::leerNumero("¿Cuantas fracciones desea multiplicar? ");
    auto fracciones = VistaFraccion::leerMultiplesFracciones(cantidad);

    // Usa lambda para mostrar cada fracción
    std::for_each(fracciones.begin(), fracciones.end(),
        [](const Fraccion& fr) { std::cout << "Leida: " << fr << std::endl; });

    Fraccion resultado = Proceso::multiplicarVarios(fracciones);
    VistaFraccion::mostrarResultado(resultado);
}
