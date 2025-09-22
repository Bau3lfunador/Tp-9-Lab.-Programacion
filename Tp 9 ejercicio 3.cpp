#include <iostream>
using namespace std;
class Operaciones {
private:
    int a, b;
public:
    Operaciones(int x, int y) {
        a = x;
        b = y;
    }
    void mostrarResultados() {
        cout << "Suma: " << a + b << endl;
        cout << "Resta: " << a - b << endl;
        cout << "Multiplicacion: " << a * b << endl;
        if (b != 0)
            cout << "Division: " << (float)a / b << endl;
        else
            cout << "No se puede dividir por cero." << endl;
    }
};
int main() {
    int n1, n2;
    cout << "Ingrese dos numeros: ";
    cin >> n1 >> n2;
    Operaciones op(n1, n2);
    op.mostrarResultados();
    return 0;
}