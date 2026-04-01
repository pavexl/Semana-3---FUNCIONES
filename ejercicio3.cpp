#include <iostream>
using namespace std;

void leerDatos(int &base, int &altura);
double calcularArea(int base, int altura);
void mostrarResultados(double area);

int main () {

    int base, altura;
    double area;

    leerDatos(base, altura);
    area = calcularArea(base, altura);
    mostrarResultados(area);

    return 0;

}

void leerDatos(int &base, int &altura) {

    cout << "Ingrese la base del triangulo: ";
    cin >> base;

    cout << "Ingrese la altura del triangulo: ";
    cin >> altura;


}

double calcularArea(int base, int altura) {

    return (base * altura) / 2;

}

void mostrarResultados(double area) {

    cout << "El area del triangulo es: " << area << endl;

}