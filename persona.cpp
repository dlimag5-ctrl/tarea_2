#ifndef PERSONA_H
#define PERSONA_H
#include <iostream>
using namespace std;

class Persona {
protected:
    string nombres, apellidos, direccion;
    int telefono;

public:
    Persona() {}

    Persona(string nom, string ape, string dir, int tel) 
        nombres = nom;
        apellidos = ape;
        direccion = dir;
        telefono = tel;
    }

    void mostrar() {
        cout << "Nombres: " << nombres << ", Apellidos: " << apellidos
             << ", Dirección: " << direccion << ", Teléfono: " << telefono << endl;
    }

    // Setters
    void setNombres(string nom) { nombres = nom; }
    void setApellidos(string ape) { apellidos = ape; }
    void setDireccion(string dir) { direccion = dir; }
    void setTelefono(int tel) { telefono = tel; }

    // Getters
    string getNombres() { return nombres; }
    string getApellidos() { return apellidos; }
    string getDireccion() { return direccion; }
    int getTelefono() { return telefono; }
};

#endif

