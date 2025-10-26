#ifndef VISTAFRACCION_H
#define VISTAFRACCION_H

#include <iostream>
#include <limits>
#include <vector>
#include "../modelo/Fraccion.h"

template <class T>
class VistaFraccion {
public:
    static T leerNumero(const std::string& mensaje) {
        T valor;
        while (true) {
            std::cout << mensaje;
            std::cin >> valor;
            if (std::cin.fail()) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Entrada invalida. Ingrese un numero valido.\n";
            } else {
                return valor;
            }
        }
    }

    static T leerDenominador(const std::string& mensaje) {
        T valor;
        while (true) {
            valor = leerNumero(mensaje);
            if (valor == 0) {
                std::cout << "El denominador no puede ser 0.\n";
            } else {
                return valor;
            }
        }
    }

    static Fraccion<T> leerFraccion(const std::string& texto = "") {
        if (!texto.empty()) std::cout << texto << std::endl;
        T num = leerNumero("Numerador: ");
        T den = leerDenominador("Denominador: ");
        return Fraccion<T>(num, den);
    }

    static std::vector<Fraccion<T>> leerMultiplesFracciones(int cantidad) {
        std::vector<Fraccion<T>> fracciones;
        for (int i = 0; i < cantidad; ++i) {
            std::cout << "Fraccion #" << i+1 << std::endl;
            fracciones.push_back(leerFraccion());
        }
        return fracciones;
    }

    static void mostrarResultado(const Fraccion<T>& resultado) {
        std::cout << "\nResultado de la multiplicacion: " << resultado << std::endl;
    }
};

#endif

