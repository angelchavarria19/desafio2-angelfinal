#include "Fecha.h"

Fecha::Fecha(){

    dia = 1;
    mes = 1;
    anio = 2025;
}

void Fecha::ingresar(){

    cout<<"Dia: ";
    cin>>dia;

    cout<<"Mes: ";
    cin>>mes;

    cout<<"Anio: ";
    cin>>anio;
}

void Fecha::mostrar(){

    cout<<dia<<"/"<<mes<<"/"<<anio;
}
