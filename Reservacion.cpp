#include "Reservacion.h"

Reservacion::Reservacion(){

    codigo=0;
    codigoAlojamiento=0;
    noches=0;
}

void Reservacion::crear(){

    cout<<"Codigo reserva: ";
    cin>>codigo;

    cout<<"Codigo alojamiento: ";
    cin>>codigoAlojamiento;

    cout<<"Documento huesped: ";
    cin>>documentoHuesped;

    cout<<"Fecha entrada:\n";
    fechaEntrada.ingresar();

    cout<<"Numero noches: ";
    cin>>noches;
}

int Reservacion::getCodigo(){

    return codigo;
}
