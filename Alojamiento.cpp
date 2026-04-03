#include <iostream>
#include "Alojamiento.h"

using namespace std;

Alojamiento::Alojamiento() {

    nombre = "";
    codigo = "";
    departamento = "";
    municipio = "";
    tipo = "";
    direccion = "";
    precioNoche = 0;

    reservaciones = new Reservacion*[100];
    totalReservaciones = 0;

}

Alojamiento::Alojamiento(string n, string c, string dep, string mun, string t, string dir, float p) {

    nombre = n;
    codigo = c;
    departamento = dep;
    municipio = mun;
    tipo = t;
    direccion = dir;
    precioNoche = p;

    reservaciones = new Reservacion*[100];
    totalReservaciones = 0;

}

void Alojamiento::agregarReservacion(Reservacion* r) {

    reservaciones[totalReservaciones] = r;
    totalReservaciones++;

}

void Alojamiento::mostrarInfo() {

    cout << "Nombre: " << nombre << endl;
    cout << "Codigo: " << codigo << endl;
    cout << "Ubicacion: " << municipio << ", " << departamento << endl;
    cout << "Tipo: " << tipo << endl;
    cout << "Direccion: " << direccion << endl;
    cout << "Precio por noche: " << precioNoche << endl;

}
