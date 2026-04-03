#include <iostream>
#include "Anfitrion.h"

using namespace std;

Anfitrion::Anfitrion() {

    documento = "";
    antiguedadMeses = 0;
    puntuacion = 0;

    alojamientos = new Alojamiento*[100];
    totalAlojamientos = 0;

}

Anfitrion::Anfitrion(string d, int a, float p) {

    documento = d;
    antiguedadMeses = a;
    puntuacion = p;

    alojamientos = new Alojamiento*[100];
    totalAlojamientos = 0;

}

void Anfitrion::agregarAlojamiento(Alojamiento* a) {

    alojamientos[totalAlojamientos] = a;
    totalAlojamientos++;

}

void Anfitrion::mostrarDatos() {

    cout << "Documento: " << documento << endl;
    cout << "Antiguedad: " << antiguedadMeses << " meses" << endl;
    cout << "Puntuacion: " << puntuacion << endl;

}
