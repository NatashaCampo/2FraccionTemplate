#include "controlador/ControladorFraccion.h"

int main() {
    ControladorFraccion<int> controlador;
    controlador.ejecutar();
    controlador.ejecutarMultiples();
    return 0;
}
