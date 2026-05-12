#include <iostream>
#include <string>
using  namespace std;

string mes;
string msj; 

int main(){
	
	cout<<"Querido usuario ingrese el mes: ";
	cin>>mes;

	if(mes=="junio" || mes=="julio" || mes=="agosto"){
		msj="Verano";	
	}else if(mes=="septiembre" || mes=="octubre" || mes=="noviembre"){
		msj="Otoño";
	}else	if(mes=="diciembre" || mes=="enero" || mes=="febrero") {
		msj="Invierno";	
	}else	if(mes=="marzo" || mes=="abril" || mes=="mayo"){
		msj="Primavera";
	}
	
	cout<<"El tipo de clima segun el mes es: "<<msj;
	
	return 0;
}
