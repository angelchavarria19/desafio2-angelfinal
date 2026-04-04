#include "Alojamiento.h"

Alojamiento::Alojamiento(){

    codigo = 0;
    precio = 0;
}

void Alojamiento::crear(){

    cout<<"Codigo: ";
    cin>>codigo;

    cout<<"Nombre: ";
    cin>>nombre;

    cout<<"Municipio: ";
    cin>>municipio;

    cout<<"Direccion: ";
    cin>>direccion;

    cout<<"Tipo (casa/apto): ";
    cin>>tipo;

    cout<<"Precio por noche: ";
    cin>>precio;
}

int Alojamiento::getCodigo(){

    return codigo;
}
