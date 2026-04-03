#ifndef FECHA_H
#define FECHA_H

class Fecha {

private:

    int dia;
    int mes;
    int anio;

public:

    Fecha();
    Fecha(int d, int m, int a);

    int getDia();
    int getMes();
    int getAnio();

    void mostrarFecha();

};

#endif
