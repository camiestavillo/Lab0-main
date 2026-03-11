#ifndef TOURGUIADO_H
#define TOURGUIADO_H

#include "Experiencia.h"
#include <set>
#include <string>

using namespace std;

class TourGuiado : public Experiencia {
private:
    string agencia;
    set<string> lugaresVisitados;

public:
    TourGuiado(string codigoReserva, string descripcion, int precioBase, DTFecha fecha, string agencia, set<string> lugaresVisitados);
    float calcularCosto();
    ~TourGuiado();
};

#endif