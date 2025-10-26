#include "VistaFraccion.h"
#include <iostream>

int VistaFraccion::leerNumero(const std::string& msg) {
    int n;
    std::cout << msg;
    std::cin >> n;
    return n;
}

int VistaFraccion::leerDenominador(const std::string& msg) {
    int d;
    do {
        std::cout << msg;
        std::cin >> d;
    } while (d == 0);
    return d;
}

void VistaFraccion::mostrarResultado(const Fraccion& fr) {
    std::cout << "Resultado: " << fr << std::endl; // Usa operator<<
}

std::vector<Fraccion> VistaFraccion::leerMultiplesFracciones(int cantidad) {
    std::vector<Fraccion> fracciones;
    for (int i = 0; i < cantidad; ++i) {
        int n = leerNumero("Numerador fraccion " + std::to_string(i+1) + ": ");
        int d = leerDenominador("Denominador fraccion " + std::to_string(i+1) + ": ");
        fracciones.emplace_back(n, d);
    }
    return fracciones;
}
