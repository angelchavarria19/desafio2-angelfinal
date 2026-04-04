#ifndef SISTEMA_H
#define SISTEMA_H

#include "Huesped.h"
#include "Anfitrion.h"
#include "Alojamiento.h"
#include "Reservacion.h"

class Sistema{

private:

    Huesped *huespedes;
    Anfitrion *anfitriones;
    Alojamiento *alojamientos;
    Reservacion *reservas;

    int totalHuespedes;
    int totalAnfitriones;
    int totalAlojamientos;
    int totalReservas;

public:

    Sistema();

    ~Sistema();

    void registrarHuesped();

    void registrarAlojamiento();

    void crearReserva();

    void cancelarReserva();

};

#endif
