#include <iostream>
#include "Sistema.h"

using namespace std;

int main(){

    Sistema sistema;

    int opcion;

    do{

        cout<<"\n===== MENU =====\n";
        cout<<"1. Registrar huesped\n";
        cout<<"2. Registrar alojamiento\n";
        cout<<"3. Crear reserva\n";
        cout<<"4. Cancelar reserva\n";
        cout<<"0. Salir\n";

        cout<<"Opcion: ";
        cin>>opcion;

        switch(opcion){

        case 1:
            sistema.registrarHuesped();
            break;

        case 2:
            sistema.registrarAlojamiento();
            break;

        case 3:
            sistema.crearReserva();
            break;

        case 4:
            sistema.cancelarReserva();
            break;

        }

    }while(opcion!=0);

    return 0;
}
