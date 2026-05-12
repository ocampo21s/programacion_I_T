#include <iostream>
#include <string>
using namespace std;

int num;
string msj;

int main(){
	
	cout<<"Querido usuario, ingrese un numero del 0 al 20: ";
	cin>>num;
	
	if(num>=0 && num<=20){
		if(num%2==0){
			switch(num){
				case 0:
					msj="Cero";
					break;
				case 2:
					msj="Dos";
					break;
				case 4:
				    msj="Cuatro";
					break;
				case 6:
				    msj="Seis";
					break;
				case 8:
				    msj="Ocho";
					break;
				case 10:
				    msj="Diez";
					break;
				case 12:
				    msj="Doce";
					break;
				case 14:
				    msj="Catorce";
					break;
				case 16:
				    msj="Dieciseis";
					break;
				case 18:
				    msj="Dieciocho";
					break;
				case 20:
				    msj="Veinte";
					break;
					default:
					msj="El numero es impar";			
			}
			cout<< "El numero es: "<<msj;
		}else{
			cout<<"El numero es impar";
		}
	}else{
		cout<<"No es posible realizar el algoritmo";
	}
	
	return 0;
}

