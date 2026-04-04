#ifndef RESERVACION_H
#define RESERVACION_H

#include <iostream>
#include <string>
#include "Fecha.h"

using namespace std;

class Reservacion{

private:

    int codigo;
    int codigoAlojamiento;
    string documentoHuesped;

    Fecha fechaEntrada;

    int noches;

public:

    Reservacion();

    void crear();

    int getCodigo();

};

#endif
