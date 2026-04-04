#include <iostream>
#include "Sistema.h"

using namespace std;

Sistema::Sistema(){

    huespedes = new Huesped[100];
    anfitriones = new Anfitrion[100];
    alojamientos = new Alojamiento[100];
    reservas = new Reservacion[200];

    totalHuespedes=0;
    totalAnfitriones=0;
    totalAlojamientos=0;
    totalReservas=0;
}

Sistema::~Sistema(){

    delete[] huespedes;
    delete[] anfitriones;
    delete[] alojamientos;
    delete[] reservas;
}

void Sistema::registrarHuesped(){

    huespedes[totalHuespedes].crear();
    totalHuespedes++;
}

void Sistema::registrarAlojamiento(){

    alojamientos[totalAlojamientos].crear();
    totalAlojamientos++;
}

void Sistema::crearReserva(){

    reservas[totalReservas].crear();
    totalReservas++;

    cout<<"Reserva creada\n";
}

void Sistema::cancelarReserva(){

    int codigo;

    cout<<"Codigo reserva: ";
    cin>>codigo;

    for(int i=0;i<totalReservas;i++){

        if(reservas[i].getCodigo()==codigo){

            reservas[i] = reservas[totalReservas-1];
            totalReservas--;

            cout<<"Reserva cancelada\n";
            return;
        }
    }

    cout<<"Reserva no encontrada\n";
}
