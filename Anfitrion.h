#ifndef ANFITRION_H
#define ANFITRION_H

#include <iostream>
#include <string>

using namespace std;

class Anfitrion{

private:

    string documento;
    int antiguedad;
    float puntuacion;

public:

    Anfitrion();

    void crear();

    string getDocumento();

};

#endif
