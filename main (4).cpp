#include <iostream>
using namespace std;

int main() {
    int num;
    float valCompra, totalPag;

    cout << "Digite numero obtenido: ";
    cin >> num;

    cout << "Digite valor de la compra: ";
    cin >> valCompra;

    switch(num) {
        case 0:
        case 1:
            totalPag = valCompra * 0.95;
            break;
        case 2:
        case 3:
            totalPag = valCompra * 0.87;
            break;
        case 4:
        case 5:
            totalPag = valCompra * 0.78;
            break;
        case 6:
        case 7:
            totalPag = valCompra * 0.70;
            break;
        case 8:
        case 9:
            totalPag = valCompra * 0.50;
            break;
        default:
            cout << "Error. Numero no existe." << endl;
            totalPag = valCompra;
    }

    cout << "Valor total a pagar: $" << totalPag << endl;

    return 0;
}