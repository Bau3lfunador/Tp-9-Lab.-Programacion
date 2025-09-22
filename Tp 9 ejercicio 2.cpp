#include <iostream>
#include <string>
using namespace std;
class Empleado {
private:
    string nombre;
    float sueldo;
public:
    Empleado() {
        cout << "Ingrese nombre del empleado: ";
        cin >> nombre;
        cout << "Ingrese sueldo del empleado: ";
        cin >> sueldo;
    }
    void imprimir() {
        cout << "Nombre: " << nombre << ", Sueldo: " << sueldo << endl;
    }
    void pagaImpuestos() {
        if (sueldo > 3000)
            cout << "El empleado debe pagar impuestos." << endl;
        else
            cout << "El empleado no paga impuestos." << endl;
    }
};
int main() {
    Empleado e;
    e.imprimir();
    e.pagaImpuestos();
    return 0;
}
