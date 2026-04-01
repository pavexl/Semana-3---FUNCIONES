#include <iostream>
using namespace std;

void leerNumero(int &num);

int main() {
    int n;
    leerNumero(n);

    int contador = 0;
    while (contador <= n) {
        cout << "Contador = " << contador << "\n";
        contador++;
    }

    return 0;
}

void leerNumero(int &num) {
    do {
        cout << "Ingresa un numero entero positivo: ";
        cin >> num;
        if (num < 0) {
            cout << "Error: el numero debe ser positivo. Intenta de nuevo.\n";
        }
    } while (num < 0);
}