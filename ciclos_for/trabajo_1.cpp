#include <iostream>

using namespace std;

int main() {
    int inicio, fin;
    int pares = 0;
    int impares = 0;

    // Solicitar el rango al usuario
    cout << "Ingrese el numero inicial del rango: ";
    cin >> inicio;
    cout << "Ingrese el numero final del rango: ";
    cin >> fin;
    
    if (inicio > fin) {
        int temp = inicio;
        inicio = fin;
        fin = temp;
    }

  
    for (int i = inicio; i <= fin; i++) {
        if (i % 2 == 0) {
            pares++; 
        } else {
            impares++; 
        }
    }

  
    cout << "Resultados en el rango: " << inicio << ", " << fin << endl;
    cout << "Cantidad de numeros pares: " << pares << endl;
    cout << "Cantidad de numeros impares: " << impares << endl;

    return 0;
}
