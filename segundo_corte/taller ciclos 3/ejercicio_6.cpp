#include <iostream>
using namespace std;

int main() {
    int numero;
    int contador_con_2 = 0;
    int suma_sin_2 = 0;
    int cantidad = 0;

    cout << "=== Programa: Numeros de 4 digitos ===\n";
    cout << "Ingrese numeros de 4 digitos (ingrese 0 para terminar):\n\n";

    while (true) {
        cout << "Ingrese un numero de 4 digitos: ";
        cin >> numero;

        // Condición de salida
        if (numero == 0) {
            break;
        }

        // Validar que sea un número de exactamente 4 dígitos
        if (numero < 1000 || numero > 9999) {
            cout << "Error: Debe ingresar un numero entre 1000 y 9999.\n\n";
            continue;
        }

        cantidad++;

        // Verificar si contiene el dígito 2
        bool tiene_dos = false;
        int temp = numero;

        while (temp > 0) {
            int digito = temp % 10;
            if (digito == 2) {
                tiene_dos = true;
                break;  // No es necesario seguir revisando
            }
            temp = temp / 10;
        }

        if (tiene_dos) {
            contador_con_2++;
        } else {
            suma_sin_2 += numero;
        }
    }

    // Resultados finales
    cout << "\n====================================\n";
    cout << "RESUMEN:\n";
    cout << "Numeros procesados: " << cantidad << endl;
    cout << "Numeros que contienen el digito 2: " << contador_con_2 << endl;
    cout << "Suma de numeros que NO contienen el 2: " << suma_sin_2 << endl;
    cout << "====================================\n";

    return 0;
}
