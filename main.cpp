#include <iostream>
#include "Fecha.h"
#include "Reservacion.h"

using namespace std;

int main() {

    Fecha f1(10,5,2025);

    Reservacion r1("R001","A101","12345",f1,3,"Tarjeta",300000);

    r1.mostrarReservacion();

    cout << "Fecha salida: ";
    r1.calcularFechaSalida().mostrarFecha();

    return 0;
}
