#include <iostream>

using namespace std;

int main() {
    int n;
    int sumaPares = 0;
    int sumaImpares = 0;

    cout << "querido usuario ingrese la cantidad de numeros: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sumaPares += i; 
        } else {
            sumaImpares += i;
        }
    }


    cout << "Suma de los pares: " << sumaPares << endl;
    cout << "Suma de los impares: " << sumaImpares << endl;
    cout << "Suma total: " << (sumaPares + sumaImpares) << endl;

    return 0;
}
