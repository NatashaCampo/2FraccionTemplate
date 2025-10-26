#include "Fraccion.h"
#include <numeric>

Fraccion::Fraccion(int n, int d) : numerador(n), denominador(d) {
    simplificar();
}

int Fraccion::getNumerador() const { return numerador; }
int Fraccion::getDenominador() const { return denominador; }

Fraccion Fraccion::operator*(const Fraccion& otra) const {
    return Fraccion(numerador * otra.numerador, denominador * otra.denominador);
}

void Fraccion::simplificar() {
    int mcd = std::gcd(numerador, denominador);
    numerador /= mcd;
    denominador /= mcd;
    // Manejo signos
    if (denominador < 0) {
        numerador = -numerador;
        denominador = -denominador;
    }
}

std::ostream& operator<<(std::ostream& os, const Fraccion& fr) {
    os << fr.numerador << '/' << fr.denominador;
    return os;
}

