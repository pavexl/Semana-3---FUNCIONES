#include <iostream>
using namespace std;

void leerNumeros(double &a, double &b);
int compararNumeros(double a, double b);
void mostrarResultados(int resultado);

int main() {

    double a, b;
    int resultado;

    leerNumeros(a, b);
    resultado = compararNumeros(a,b);
    mostrarResultados(resultado);

    return 0;

}

void leerNumeros(double &a, double &b) {

    cout << "Ingrese el primer numero: ";
    cin >> a;

    cout << "Ingrese el segundo numero: ";
    cin >> b;  

}

int compararNumeros(double a, double b) {

    if (a > b) {

        cout << "El numero mayor es: " << a << endl;
        return 1;

    } else if (b > a) {

        cout << "El numero mayor es: " << b << endl;
        return 2;

    } else {

        cout << "Los numeros son iguales." << endl;
        return 0;

    }

}

void mostrarResultados (int resultado) {

    if (resultado == 1) {

        cout << "El primer numero es mayor que el segundo." << endl;

    } else if (resultado == 2) {

        cout << "El segundo numero es mayor que el primero." << endl;

    } else {

        cout << ":)" << endl;

    }

}