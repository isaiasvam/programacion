#include <iostream>

using namespace std;

int main() {
    int dia;

    cout << "Ingrese un numero del 1 al 7: ";
    cin >> dia;

    cout << "Resultado: ";

    switch (dia) {
        case 1:
            cout << "1-Lunes, es laborable." << endl;
            break;
        case 2:
            cout << "2-Martes, es laborable." << endl;
            break;
        case 3:
            cout << "3-Miercoles, es laborable." << endl;
            break;
        case 4:
            cout << "4-Jueves, es laborable." << endl;
            break;
        case 5:
            cout << "5-Viernes, es laborable." << endl;
            break;
        case 6:
            cout << "6-Sabado, es laborable." << endl;
            break;
        case 7:
            cout << "7-Domingo, no laborable." << endl;
            break;
        default:
            cout << "Error: El numero debe estar entre 1 y 7." << endl;
            break;
    }

    return 0;
}