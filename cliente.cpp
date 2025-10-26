#ifndef CLIENTE_H
#define CLIENTE_H

#include "persona.h"

class Cliente : public Persona {
private:
    string nit;

public:
    Cliente() {}

    Cliente(string nom, string ape, string dir, int tel, string n)
        : Persona(nom, ape, dir, tel) {
        nit = n;
    }

    void mostrar() {
        cout << "NIT: " << nit << ", ";
        Persona::mostrar();
    }

    void setNit(string n) { nit = n; }
    string getNit() { return nit; }
};

#endif

