#ifndef PROCESO_H
#define PROCESO_H

#include "../modelo/Fraccion.h"
#include <vector>
#include <numeric>

template <class T>
class Proceso {
public:
    static Fraccion<T> multiplicar(const Fraccion<T>& f1, const Fraccion<T>& f2) {
        return f1 * f2;
    }

    static Fraccion<T> multiplicarVarios(const std::vector<Fraccion<T>>& fracciones) {
        return std::accumulate(fracciones.begin(), fracciones.end(), Fraccion<T>(1,1),
            [](const Fraccion<T>& acc, const Fraccion<T>& f) { return acc * f; });
    }
};

#endif

