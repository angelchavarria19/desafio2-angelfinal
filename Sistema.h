#ifndef SISTEMA_H
#define SISTEMA_H

#include "Anfitrion.h"
#include "Huesped.h"
#include "Alojamiento.h"
#include "Reservacion.h"

class Sistema {

private:

    Anfitrion** anfitriones;
    Huesped** huespedes;
    Alojamiento** alojamientos;
    Reservacion** reservaciones;

    int totalAnfitriones;
    int totalHuespedes;
    int totalAlojamientos;
    int totalReservaciones;

public:

    Sistema();

    void agregarAnfitrion(Anfitrion* a);
    void agregarHuesped(Huesped* h);
    void agregarAlojamiento(Alojamiento* a);
    void agregarReservacion(Reservacion* r);

    void mostrarDatos();

};

#endif
