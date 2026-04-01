#include <iostream>
using namespace std;

void mostrarValoresAntes(int &num1, int &num2);
void intercambiarValores(int &num1, int &num2);
void mostrarValoresDespues(int num1, int num2);

int main() {

    int num1, num2;

    mostrarValoresAntes(num1, num2);
    intercambiarValores(num1, num2);
    mostrarValoresDespues(num1, num2);

    return 0;

}

void mostrarValoresAntes(int &num1, int &num2) {

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "Los valores antes de intercambiar son: " << num1 << " y " << num2 << endl;

}

void intercambiarValores(int &num1, int &num2) {

    int aux;

    aux = num1;
    num1 = num2;
    num2 = aux;

}

void mostrarValoresDespues(int num1, int num2) {

    cout << "Los valores despues de intercambiar son: " << num1 << " y " << num2 << endl;

}