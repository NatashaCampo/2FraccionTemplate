#ifndef FRACCION_H
#define FRACCION_H

#include <iostream>
#include <numeric>

template <class T>
class Fraccion {
private:
    T numerador;
    T denominador;

    void simplificar() {
        T mcd = std::gcd(numerador, denominador);
        numerador /= mcd;
        denominador /= mcd;
        if (denominador < 0) {
            numerador = -numerador;
            denominador = -denominador;
        }
    }

public:
    Fraccion(T n = 0, T d = 1) : numerador(n), denominador(d) {
        simplificar();
    }

    T getNumerador() const { return numerador; }
    T getDenominador() const { return denominador; }

    // Sobrecarga de operador *
    Fraccion<T> operator*(const Fraccion<T>& otra) const {
        return Fraccion<T>(numerador * otra.numerador, denominador * otra.denominador);
    }

    // Sobrecarga de operador <<
    friend std::ostream& operator<<(std::ostream& os, const Fraccion<T>& fr) {
        os << fr.numerador << '/' << fr.denominador;
        return os;
    }
};

#endif
