#include <iostream>
using namespace std;

int nivel;
double salarioActual, incremento, nuevoSalario, porcentaje;

int main(){
	
	cout<<"1. Docente auxiliar 2. Docente asociado 3. Docente titular 4. Docente superior"<<endl;
	cout<<"Querido usuario por favor seleccione su nivel academico (1-4): ";
    cin>>nivel; 
    
    cout<<"Por favor ingrese su salario actual: ";
    cin>>salarioActual;
    
    switch(nivel){
    	case 1:
    		porcentaje=0.035;
    		break;
    	case 2:
			porcentaje=0.041;
			break;
		case 3:
			porcentaje=0.048;
			break;
		case 4:
			porcentaje=0.053;
			break;
		default:
		cout<<"Error nivel no valido.";
		
		return 1;	
	}
	incremento=salarioActual*porcentaje;
	nuevoSalario=salarioActual+incremento;
	
	cout<<"\n--- RESULTADOS ---";
	cout<<"\nQuerido usuario el incremento aplicado fue: "<<incremento<<endl;
	cout<<"Querido usuario y su nuevo salario es: "<<nuevoSalario;
	
	return 0;
}
