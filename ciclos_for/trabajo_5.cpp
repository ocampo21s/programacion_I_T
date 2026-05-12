#include <iostream>

using namespace std;

int main() {
    int numero;

    while (true) {
        cout << "querido usuario ingrese un numero para calcular su factorial: ";
        cin >> numero;

        if (numero < 0) {
            cout << "Programa finalizado." << endl;
            break;
        }

        long long factorial = 1;
        for (int i = 1; i <= numero; i++) {
            factorial *= i;
        }

        cout << "El factorial de " << numero << " es: " << factorial << endl;
        
    }

    return 0;
}
