#include <iostream> 
#include <string>
using namespace std;

int opcion;
double ancho, largo, MargenSup, MargenInf, MargenIzq, MargenDer;
double anchoFinal, largoFinal, area;

int main(){
	
	cout<<"1.A4  2.B5  3.Carta  4.Legal  5.Ejecutivo"<<endl;
	cout<<"Querido usuario por favor elija una opcion: ";
	cin>>opcion;
	
	switch(opcion){
 	case 1:
	 ancho=21.0;
	 largo=29.7;
	 break;
	case 2:
	 ancho=18.2;
	 largo=25.7;
	 break;
	case 3:
	 ancho=14.8;
	 largo=21.0;
	 break;
	case 4:
	 ancho=8*2.54;
	 largo=11*2.54;
	 break;
	case 5:
	 ancho=7*2.54;
	 largo=10*2.54;
	 break;
	 default:
	 	cout<<"Querido usuario la opcion no es valida."<<endl;
	 	
	 	return 1;
	}
	
	cout<<"Querido usuario ingrese el margen superior (cm): ";
	cin>>MargenSup;
	cout<<"Querido usuario ingrese el margen inferior (cm): ";
	cin>>MargenInf;
	cout<<"Querido usuario ingrese el margen izquierdo (cm): ";
	cin>>MargenIzq;
	cout<<"Querido usuario ingrese el margen derecho (cm): ";
	cin>>MargenDer;
	
	anchoFinal=ancho-(MargenIzq+MargenDer);
	largoFinal=largo-(MargenSup+MargenInf);
	
	if (anchoFinal<=0 || largoFinal<=0){
		cout<<"Error el algoritmo no se puede hacer porque los margenes son mas grandes que el papel."<<endl;
	}else{
		area= anchoFinal*largoFinal;
		cout<< "\nQuerido usuario el area imprimible es: "<<area<<" cm2 ";
	}
	
	return 0;
}
