#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Estudiante {
    string nombre;
    int edad;
    float nota1;
    float nota2;
    float nota3;
};

float calcularPromedio(Estudiante e) {
    return (e.nota1 + e.nota2 + e.nota3) / 3;
}

void agregarEstudiante(vector<Estudiante> &lista) {
    Estudiante e;

    cout << "Nombre: ";
    cin >> e.nombre;

    cout << "Edad: ";
    cin >> e.edad;

    cout << "Nota 1: ";
    cin >> e.nota1;

    cout << "Nota 2: ";
    cin >> e.nota2;

    cout << "Nota 3: ";
    cin >> e.nota3;

    lista.push_back(e);

    cout << "Estudiante agregado correctamente.\n";
}

void mostrarEstudiantes(vector<Estudiante> lista) {

    if(lista.size() == 0) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }

    for(int i = 0; i < lista.size(); i++) {

        cout << "\nEstudiante #" << i+1 << endl;
        cout << "Nombre: " << lista[i].nombre << endl;
        cout << "Edad: " << lista[i].edad << endl;

        float promedio = calcularPromedio(lista[i]);
        cout << "Promedio: " << promedio << endl;

        if(promedio >= 3)
            cout << "Estado: Aprobado\n";
        else
            cout << "Estado: Reprobado\n";
    }
}

void buscarEstudiante(vector<Estudiante> lista) {

    string nombreBuscar;
    cout << "Ingrese el nombre a buscar: ";
    cin >> nombreBuscar;

    bool encontrado = false;

    for(int i = 0; i < lista.size(); i++) {

        if(lista[i].nombre == nombreBuscar) {

            cout << "\nEstudiante encontrado:\n";
            cout << "Nombre: " << lista[i].nombre << endl;
            cout << "Edad: " << lista[i].edad << endl;

            float promedio = calcularPromedio(lista[i]);
            cout << "Promedio: " << promedio << endl;

            encontrado = true;
        }
    }

    if(!encontrado)
        cout << "Estudiante no encontrado.\n";
}

int main() {

    vector<Estudiante> lista;
    int opcion;

    do {

        cout << "\n===== SISTEMA DE ESTUDIANTES =====\n";
        cout << "1. Agregar estudiante\n";
        cout << "2. Mostrar estudiantes\n";
        cout << "3. Buscar estudiante\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                agregarEstudiante(lista);
                break;

            case 2:
                mostrarEstudiantes(lista);
                break;

            case 3:
                buscarEstudiante(lista);
                break;

            case 4:
                cout << "Saliendo del sistema...\n";
                break;

            default:
                cout << "Opcion invalida\n";
        }

    } while(opcion != 4);

    return 0;
}
