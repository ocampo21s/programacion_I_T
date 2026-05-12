#include <iostream>
using namespace std;

string msj,clima;

int main (){
	cout<<"apreciado usuario ingrese el mes del año: ";
	cin>>clima;
	
	 switch(clima){
	 case "junio":
	 msj="Verano";
	 break;
	 
	 case "julio":
	 msj="Verano";
	 break;
	 
	 case "agosto":
	 msj="Verano";
	 break;
	 
	  case "agosto":
	 msj="Verano";
	 break;
	 
	  case "septiembre":
	 msj="otoño";
	 break;
	 
	  case "octubre":
	 msj="otoño";
	 break;
	 
	  case "noviembre":
	 msj="otoño";
	 break;
	 
	  case "diciembre":
	 msj="invierno";
	 break;
	 
	  case "enero":
	 msj="invierno";
	 break;
	 
	  case "febrero":
	 msj="invierno";
	 break;
	 
	 case "marzo":
	 msj="primavera";
	 break;
	 
	 case "abril":
	 msj="primavera";
	 break;
	 
	 case "mayo":
	 msj="primavera";
	 break;
	 default:
	msj="NULL";
	 
	 
	 
	 
	}
	cout<<"apreciado usuario el tipo de clima es: "<<msj;
	
}

