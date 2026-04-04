#include "Anfitrion.h"

Anfitrion::Anfitrion(){

    documento="";
    antiguedad=0;
    puntuacion=0;
}

void Anfitrion::crear(){

    cout<<"Documento anfitrion: ";
    cin>>documento;

    cout<<"Antiguedad: ";
    cin>>antiguedad;

    cout<<"Puntuacion: ";
    cin>>puntuacion;
}

string Anfitrion::getDocumento(){

    return documento;
}
