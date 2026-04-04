#ifndef HUESPED_H
#define HUESPED_H

#include <iostream>
#include <string>

using namespace std;

class Huesped{

private:

    string documento;
    int antiguedad;
    float puntuacion;

public:

    Huesped();

    void crear();

    string getDocumento();

};

#endif
