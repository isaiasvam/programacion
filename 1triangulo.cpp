//determinar q tipo de triangulo es, solicitando sus lados
#include <iostream>
using namespace std;

int main() {
double lado1, lado2, lado3;

    
    cout << "Ingresa el primer lado: ";
    cin >> lado1;
    cout << "Ingresa el segundo lado: ";
    cin >> lado2;
    cout << "Ingresa el tercer lado: ";
    cin >> lado3;

    
    if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0) {
        cout << "Error: Los lados deben ser mayores a cero." << endl;
    } 
    else if (lado1 == lado2 && lado2 == lado3) {
        cout << "El triangulo es: EQUILATERO" << endl;
    } 
    else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
        cout << "El triangulo es: ISOSCELES" << endl;
    } 
    else {
        cout << "El triangulo es: ESCALENO" << endl;
    }


    return 0;
}    