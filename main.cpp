#include <iostream>
using namespace std;
class Persona {
	protected: string nombres, apellidos, direccion;
    int telefono;

public:
    Persona() {}

    Persona(string nom, string ape, string dir, int tel) {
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

    // Setters
    void setNit(string n) { nit = n; }

    // Getters
    string getNit() { return nit; }
};

int main() {
    string nombres, apellidos, direccion, nit;
    int telefono;

    cout << "Ingrese NIT: ";
    getline(cin, nit);
    cout << "Ingrese nombres: ";
    getline(cin, nombres);
    cout << "Ingrese apellidos: ";
    getline(cin, apellidos);
    cout << "Ingrese dirección: ";
    getline(cin, direccion);
    cout << "Ingrese teléfono: ";
    cin >> telefono;
    cin.ignore(); // Limpiar buffer

    // Crear objeto con constructor con parámetros
    Cliente cliente(nombres, apellidos, direccion, telefono, nit);
    cout << "\n--- Datos del cliente ---\n";
    cliente.mostrar();

    // Modificar solo el NIT usando setter
    string nuevoNit;
    cout << "\nIngrese nuevo NIT para modificar: ";
    getline(cin, nuevoNit);
    cliente.setNit(nuevoNit);

    cout << "\n--- Datos actualizados del cliente ---\n";
    cliente.mostrar();

    // Crear objeto con constructor vacío y usar setters
    Cliente cliente2;
    cliente2.setNombres("José");
    cliente2.setApellidos("Pérez");
    cliente2.setDireccion("Guatemala");
    cliente2.setTelefono(77777777);
    cliente2.setNit("123456789");

    cout << "\n--- Cliente creado con setters ---\n";
    cliente2.mostrar();

    // Mostrar solo un atributo con getter
    cout << "\nNIT del segundo cliente: " << cliente2.getNit() << endl;

    system("pause");
}

