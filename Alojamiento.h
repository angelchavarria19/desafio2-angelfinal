#ifndef ALOJAMIENTO_H
#define ALOJAMIENTO_H

#include <string>
#include "Reservacion.h"

using namespace std;

class Alojamiento {

private:

    string nombre;
    string codigo;
    string departamento;
    string municipio;
    string tipo;
    string direccion;
    float precioNoche;

    Reservacion** reservaciones;
    int totalReservaciones;

public:

    Alojamiento();
    Alojamiento(string n, string c, string dep, string mun, string t, string dir, float p);

    void agregarReservacion(Reservacion* r);

    void mostrarInfo();

};

#endif
