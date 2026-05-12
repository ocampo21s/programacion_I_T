#include <iostream>
#include <string>
using namespace std;

int mes,anio;
string nombreMes;
int dias;
    
int main() {
	
    cout << "Querido usuario ingrese el número del mes (1-12): ";
    cin>>mes;
    cout << "Ingrese el año: ";
    cin>>anio;

    switch(mes) {
        case 1:
        	nombreMes="enero";
        	dias=31;
        	break;
        case 2:
			nombreMes="febrero";
			if (anio%4==0){
				dias=29;
			}else{
				dias=28;
			}
			break;
		case 3:
			nombreMes="marzo";
			dias=31;
			break;
		case 4:
			nombreMes="abril";
			dias=30;
			break;
		case 5:
			nombreMes="mayo";
			dias=31;
			break;
		case 6:
			nombreMes="junio";
			dias=30;
			break;
		case 7:
			nombreMes="julio";
			dias=31;
			break;
		case 8:
			nombreMes="agosto";
			dias=31;
			break;
		case 9:
			nombreMes="septiembre";
			dias=30;
			break;
		case 10:
			nombreMes="octubre";
			dias=31;
			break;
		case 11:
			nombreMes="noviembre";
			dias=30;
			break;
		case 12:
			nombreMes="diciembre";
			dias=31;
			break;
			default:
				cout<<"Error al hacer el algoritmo mes no valido";
	}
	cout<<"Querido usuario el mes es: "<<nombreMes<<" y tiene "<<dias<< " dias.";
	
	return 0;
	}
