#include <iostream>

using namespace std;

int main() {
    int inicio, fin, m;
    int contadorMultiplos = 0;

    cout << "Ingrese el inicio del rango: ";
    cin >> inicio;
    cout << "Ingrese el fin del rango: ";
    cin >> fin;
    cout << "Ingrese el numero para buscar sus multiplos: ";
    cin >> m;

    if (inicio > fin) {
        int temp = inicio;
        inicio = fin;
        fin = temp;
    }

    if (m == 0) {
        cout << "Error: No se puede calcular multiplos de cero." << endl;
    } else {
        for (int i = inicio; i <= fin; i++) {
            if (i % m == 0) {
                contadorMultiplos++;
            }
        }
 }
      
        cout << "En el rango: " << inicio << ", " << fin << endl;
        cout << "Hay " << contadorMultiplos << " multiplos de " << m << endl;
      

    return 0;
}
