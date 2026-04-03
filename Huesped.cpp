#include <iostream>
#include "Huesped.h"
#include "Reservacion.h"
using namespace std;

Huesped::Huesped() {

    documento = "";
    antiguedadMeses = 0;
    puntuacion = 0;

    reservaciones = new Reservacion*[100];
    totalReservaciones = 0;

}

Huesped::Huesped(string d, int a, float p) {

    documento = d;
    antiguedadMeses = a;
    puntuacion = p;

    reservaciones = new Reservacion*[100];
    totalReservaciones = 0;

}

void Huesped::agregarReservacion(Reservacion* r) {

    reservaciones[totalReservaciones] = r;
    totalReservaciones++;

}

void Huesped::mostrarDatos() {

    cout << "Documento: " << documento << endl;
    cout << "Antiguedad: " << antiguedadMeses << endl;
    cout << "Puntuacion: " << puntuacion << endl;

}
