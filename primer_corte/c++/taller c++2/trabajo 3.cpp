#include <iostream>
using namespace std;

int main() {
    int pun;

    cout << "apreciado usuario ingrese el puntaje: ";
    cin >> pun;

    if (pun >= 100) {
        cout << "querido usuario se puede incribir a Especializacion en Software";
    }
    else if (pun >= 90) {
        cout << "querido usuario se puede incribir a Ingenieria de Sistemas";
    }
    else if (pun >= 80) {
        cout << "querido usuario se puede incribir a Ingenieria Industrial";
    }
    else if (pun >= 70) {
        cout << "querido usuario se puede incribir a Tecnologia en Sistemas";
    }
    else {
        cout << "querido usuario no cumple con el putaje minimo";
    }

    return 0;
}
