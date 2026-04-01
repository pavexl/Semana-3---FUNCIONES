#include <iostream>
using namespace std;

void leerNumeros(int &num1, int &num2, int &num3);
int calcularSuma (int num1, int num2, int num3);
double calcularPromedio (int suma);
void mostrarResultados (int suma, double promedio); 

int main() {

    int a, b, c;

    int suma;
    double promedio;

    leerNumeros(a, b, c );
    suma =calcularSuma(a, b, c);
    promedio = calcularPromedio(suma);
    mostrarResultados(suma, promedio);

    return 0;

}

void leerNumeros(int &num1, int &num2, int &num3) {

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "Ingrese el tercer numero: ";
    cin >> num3;

}

int calcularSuma (int num1, int num2, int num3) {

    return num1 + num2 + num3;

}

double calcularPromedio (int suma) {

    return suma / 3;

}

void mostrarResultados (int suma, double promedio) {

    cout << "La suma de los 3 numeros es: " << suma << endl;

    cout << "El promedio de los 3 numeros es: " << promedio << endl;

}