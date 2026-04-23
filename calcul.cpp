#include <iostream>
using namespace std;

int main() {

    char op;
    double num1;
    double num2;
    double resultado;

    cout<< "########### CALCULADORA ##########" <<endl;

    cout<< "ingrese (+ - * /):";
    cin>> op;
    
    cout<< "ingrese el primer numero #1: ";
    cin>> num1;

    cout<< "ingrese el segundo numero #2: ";
    cin>> num2;

    switch (op)
    {
    case '+':
        resultado = num1 + num2;
        cout<< "El resultado es:" << resultado << endl;
        break; 
    case '-':
        resultado = num1 - num2;
        cout<< "El resultado es:" << resultado << endl;
        break; 
    case '*':
        resultado = num1 * num2;
        cout<< "El resultado es:" << resultado << endl;
        break; 
     case '/':
        resultado = num1 / num2;
        cout<< "El resultado es:" << resultado << endl;
        break;     
    default:
        break;
    }


    cout<< "##################################" <<endl;


    return 0;
}