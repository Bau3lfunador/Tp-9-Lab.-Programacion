#include <iostream>
#include <string>
using namespace std;

class Alumno {
private:
    string nombre;
    int edad;
public:
    Alumno() {
        cout << "Ingrese nombre del alumno: ";
        cin >> nombre;
        cout << "Ingrese edad del alumno: ";
        cin >> edad;
    }
    void imprimir() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }
    void esMayorEdad() {
        if (edad >= 18)
            cout << "El alumno es mayor de edad." << endl;
        else
            cout << "El alumno es menor de edad." << endl;
    }
};
int main() {
    Alumno a;
    a.imprimir();
    a.esMayorEdad();
    return 0;
}