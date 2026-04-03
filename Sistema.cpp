#include <iostream>
#include "Sistema.h"

using namespace std;

Sistema::Sistema() {

    anfitriones = new Anfitrion*[100];
    huespedes = new Huesped*[100];
    alojamientos = new Alojamiento*[100];
    reservaciones = new Reservacion*[100];

    totalAnfitriones = 0;
    totalHuespedes = 0;
    totalAlojamientos = 0;
    totalReservaciones = 0;

}

void Sistema::agregarAnfitrion(Anfitrion* a) {

    anfitriones[totalAnfitriones] = a;
    totalAnfitriones++;

}

void Sistema::agregarHuesped(Huesped* h) {

    huespedes[totalHuespedes] = h;
    totalHuespedes++;

}

void Sistema::agregarAlojamiento(Alojamiento* a) {

    alojamientos[totalAlojamientos] = a;
    totalAlojamientos++;

}

void Sistema::agregarReservacion(Reservacion* r) {

    reservaciones[totalReservaciones] = r;
    totalReservaciones++;

}

void Sistema::mostrarDatos() {

    cout << "Anfitriones registrados: " << totalAnfitriones << endl;
    cout << "Huespedes registrados: " << totalHuespedes << endl;
    cout << "Alojamientos registrados: " << totalAlojamientos << endl;
    cout << "Reservaciones registradas: " << totalReservaciones << endl;

}
