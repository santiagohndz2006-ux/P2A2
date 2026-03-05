#include <iostream>
using namespace std;

int main() {
    int numHojas;

    cout << "¿Numero de hojas del cuaderno?: ";
    cin >> numHojas;

    if (numHojas == 250) {
        cout << "El cuaderno cuesta $16000." << endl;
    }
    else if (numHojas == 100) {
        cout << "El cuaderno cuesta $11000." << endl;
    }
    else if (numHojas == 80) {
        cout << "El cuaderno cuesta $8000." << endl;
    }
    else if (numHojas == 50) {
        cout << "El cuaderno cuesta $4500." << endl;
    }
    else {
        cout << "Numero de hojas incorrecto." << endl;
    }

    return 0;
}