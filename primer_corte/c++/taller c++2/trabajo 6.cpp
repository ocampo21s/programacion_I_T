#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int acade;
	float insala,sala,newsala;
	
	cout<<"ingrese el nivel academico\n1.docente auxiliar\n2.docente asociado\n3.docente titular\n4.docente superior\nopcion: ";
	cin>>acade;
	cout<<"ingrese el salario  ";
	cin>>sala;
	
	switch(acade){
		case 1:
			insala=sala*0.035;
			break;
			
			case 2:
			insala=sala*0.041;
			break;
			
			case 3:
			insala=sala*0.048;
			break;
			
			case 4:
			insala=sala*0.053;
			break;
			default:
				cout<<"NULL";
				return 0;
					
	}
	newsala=sala+insala;
	cout<<"apreciado docente el incremento del sario es de "<< fixed << setprecision(0)<<insala<<" y su nuevo salario es de "<< fixed << setprecision(0)<<newsala; 
	return 0;
}
