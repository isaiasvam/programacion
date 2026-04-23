#include <iostream>

using namespace std;

int main() {
    int anio;

    cout << "Ingresa un año: ";
    cin >> anio;

    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
        cout << "El año " << anio << " SI es bisiesto." << endl;
    } 
    else {
        cout << "El año " << anio << " NO es bisiesto." << endl;
    }

    return 0;
}