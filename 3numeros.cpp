#include <iostream>

using namespace std;

int main() {
    float num1, num2, num3;
    
    cout << "ingrese el primer numero: ";
    cin >> num1;
    cout << "ingrese el segundo numero: ";
    cin >> num2;
    cout << "ingrese el tercer numero: ";
    cin >> num3;

    // para el Mayor
    float mayor = num1;
    if (num2 > mayor) mayor = num2;
    if (num3 > mayor) mayor = num3;

    // para el Menor
    float menor = num1;
    if (num2 < menor) menor = num2;
    if (num3 < menor) menor = num3;

    //resultados de Mayor y Menor
    cout << "\nEl numero mayor es: " << mayor << endl;
    cout << "El numero menor es: " << menor << endl;

    // para Iguales
    if (num1 == num2 && num2 == num3) 
    {
        cout << "Los tres numeros son iguales." << endl;
    } 
    else if (num1 == num2 || num1 == num3 || num2 == num3) 
    {
        cout << "Hay dos numeros iguales." << endl;
    } 
    else 
    {
        cout << "Todos los numeros son diferentes." << endl;
    }

    return 0;
}