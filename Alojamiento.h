#ifndef ALOJAMIENTO_H
#define ALOJAMIENTO_H

#include <iostream>
#include <string>

using namespace std;

class Alojamiento{

private:

    int codigo;
    string nombre;
    string municipio;
    string direccion;
    string tipo;
    float precio;

public:

    Alojamiento();

    void crear();

    int getCodigo();

};

#endif
