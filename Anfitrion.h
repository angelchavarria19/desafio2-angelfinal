#ifndef ANFITRION_H
#define ANFITRION_H

#include <string>
#include "Alojamiento.h"

using namespace std;

class Anfitrion {

private:

    string documento;
    int antiguedadMeses;
    float puntuacion;

    Alojamiento** alojamientos;
    int totalAlojamientos;

public:

    Anfitrion();
    Anfitrion(string d, int a, float p);

    void agregarAlojamiento(Alojamiento* a);

    void mostrarDatos();

};

#endif
