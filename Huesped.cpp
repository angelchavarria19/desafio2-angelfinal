#include "Huesped.h"

Huesped::Huesped(){

    documento="";
    antiguedad=0;
    puntuacion=0;
}

void Huesped::crear(){

    cout<<"Documento: ";
    cin>>documento;

    cout<<"Antiguedad (meses): ";
    cin>>antiguedad;

    cout<<"Puntuacion: ";
    cin>>puntuacion;
}

string Huesped::getDocumento(){

    return documento;
}
