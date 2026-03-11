#include "TourGuiado.h"
#include "Experiencia.h"

TourGuiado::TourGuiado(string codigoReserva, string descripcion, int precioBase, DTFecha fecha, string agencia, set<string> lugaresVisitados): Experiencia(codigoReserva, descripcion, precioBase, fecha)
{
    this->agencia = agencia;
    this->lugaresVisitados = lugaresVisitados;
}

float TourGuiado::calcularCosto() {
    float costo = 0;
    float cantidadTuristas = this->turistas.size();
    float cantLugares = this->lugaresVisitados.size();
    costo = this->precioBase + 2 * (cantidadTuristas) * (cantLugares);
    return costo;
}

TourGuiado::~TourGuiado(){}