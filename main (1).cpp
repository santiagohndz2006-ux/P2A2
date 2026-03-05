#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3, num4, mayor;

    cout << "Digite numero 1: ";
    cin >> num1;

    cout << "Digite numero 2: ";
    cin >> num2;

    cout << "Digite numero 3: ";
    cin >> num3;

    cout << "Digite numero 4: ";
    cin >> num4;

    if (num1 > num2 && num1 > num3 && num1 > num4) {
        mayor = num1;
    }
    else if (num2 > num1 && num2 > num3 && num2 > num4) {
        mayor = num2;
    }
    else if (num3 > num1 && num3 > num2 && num3 > num4) {
        mayor = num3;
    }
    else {
        mayor = num4;
    }

    cout << "El numero mayor es: " << mayor << endl;

    return 0;
}