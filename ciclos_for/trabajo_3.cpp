#include <iostream>

using namespace std;

int main() {
    int inicio, fin;
    int positivos = 0;
    int negativos = 0;

    cout << "querido usuario ingrese el inicio del rango: ";
    cin >> inicio;
    cout << "querido usuario ingrese el fin del rango: ";
    cin >> fin;

    if (inicio > fin) {
        int temp = inicio;
        inicio = fin;
        fin = temp;
    }

    for (int i = inicio; i <= fin; i++) {
        if (i > 0) {
            positivos++;
        } else if (i < 0) {
            negativos++;
        }
    }

   
    cout << "En el rango: " << inicio << ", " << fin << endl;
    cout << "Cantidad de numeros positivos: " << positivos << endl;
    cout << "Cantidad de numeros negativos: " << negativos << endl;
  

    return 0;
}
