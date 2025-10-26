#include "Proceso.h"
#include <numeric>

Fraccion Proceso::multiplicar(const Fraccion& f1, const Fraccion& f2) {
    return f1 * f2; // Usa la sobrecarga de operador
}

Fraccion Proceso::multiplicarVarios(const std::vector<Fraccion>& fracciones) {
    return std::accumulate(fracciones.begin(), fracciones.end(), Fraccion(1,1),
        [](const Fraccion& acc, const Fraccion& f) { return acc * f; });
}
