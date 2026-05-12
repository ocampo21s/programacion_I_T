#include <iostream>
using namespace std;

int main() {
    
    int g1, g2, psd, pcd, vt, vt1, vt2, ma, me;

    cout << "Querido usuario ingrese el numero de personas del grupo 1: ";
    cin >> g1;

    cout << "Querido usuario ingrese el numero de personas del grupo 2: ";
    cin >> g2;

    if (g1 == g2) {

        if (g1 > 20) {
            psd = g1 * 75000;
            pcd = psd - (g1 * 0.10);
            vt = pcd;
        } 
        else {
            psd = g1 * 75000;
            vt = psd;
        }

        cout << "Ambos grupos tienen la misma cantidad de estudiantes." << endl;
        cout << "El precio que debe pagar cada grupo es: " << vt << endl;
        cout << "La empresa de turismo gana con cada viaje: " << (vt * 2) << endl;

    } 
    else {

        if (g1 > g2) {
            ma = g1;
            me = g2;
        } 
        else {
            ma = g2;
            me = g1;
        }

        if (ma > 20) {
            psd = ma * 75000;
            pcd = psd - (psd * 0.10);
            vt1 = pcd;
        } 
        else {
            psd = ma * 75000;
            vt1 = psd;
        }

        if (me > 20) {
            psd = me * 75000;
            pcd = psd - (psd * 0.10);
            vt2 = pcd;
        } 
        else {
            psd = me * 75000;
            vt2 = psd;
        }

        cout << "El grupo mas numeroso tiene: " << ma << " estudiantes." << endl;
        cout << "El valor que debe pagar el grupo de " << ma << " estudiantes es: " << vt1 << endl;
        cout << "El valor que debe pagar el grupo de " << me << " estudiantes es: " << vt2 << endl;
        cout << "La empresa de turismo gana con cada viaje: " << (vt1 + vt2) << endl;
    }

    return 0;
}
