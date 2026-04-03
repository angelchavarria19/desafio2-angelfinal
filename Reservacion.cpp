#include <iostream>
#include "Reservacion.h"

using namespace std;

Reservacion::Reservacion() {

    codigo = "";
    codigoAlojamiento = "";
    documentoHuesped = "";
    noches = 0;
    metodoPago = "";
    monto = 0;

}

Reservacion::Reservacion(string c, string ca, string dh, Fecha f, int n, string mp, float m) {

    codigo = c;
    codigoAlojamiento = ca;
    documentoHuesped = dh;
    fechaEntrada = f;
    noches = n;
    metodoPago = mp;
    monto = m;

}

string Reservacion::getCodigo() {
    return codigo;
}

Fecha Reservacion::calcularFechaSalida() {

    int dia = fechaEntrada.getDia() + noches;
    int mes = fechaEntrada.getMes();
    int anio = fechaEntrada.getAnio();

    Fecha salida(dia, mes, anio);

    return salida;
}

void Reservacion::mostrarReservacion() {

    cout << "Codigo: " << codigo << endl;
    cout << "Alojamiento: " << codigoAlojamiento << endl;
    cout << "Huesped: " << documentoHuesped << endl;

    cout << "Fecha entrada: ";
    fechaEntrada.mostrarFecha();

    cout << "Noches: " << noches << endl;
    cout << "Metodo pago: " << metodoPago << endl;
    cout << "Monto: " << monto << endl;

}
