#include <iostream>
using namespace std;
class Sumatoria {
private:
    int suma;
public:
    Sumatoria() {
        suma = 0;
        int num;
        cout << "Ingrese valores enteros (0 para finalizar): ";
        while (true) {
            cin >> num;
            if (num == 0) break;
            suma += num;
        }
    }
    ~Sumatoria() {
        cout << "La suma total es: " << suma << endl;
    }
};
int main() {
    Sumatoria s;
    return 0;
}