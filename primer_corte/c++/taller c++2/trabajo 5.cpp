#include <iostream>
using namespace std;
 
 int main(){
 int option;
double super,infer,iz,de,ancho,largo,anchof,largof,area;

cout<<"querido usuario seleccione el tipo de papel"<<endl;
cout<<"opciones:\n1.A4\n2.B5\n3.Carta\n4.Legal\n5.Ejecutivo\nopcion:";
cin>>option;

switch (option){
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
			cout<<"NULL";
		return 0;
}
cout<<"querido usuario pórfavor ingresar el margen superior: ";
cin>>super;
cout<<"\nquerido usuario pórfavor ingresar el margen inferior: ";
cin>>infer;
cout<<"\nquerido usuario pórfavor ingresar el margen izquierdo: ";
cin>>iz;
cout<<"\nquerido usuario pórfavor ingresar el margen derecho: ";
cin>>de;

anchof=ancho-(iz+de);
largof=largo-(super+infer);

if (anchof<=0 || largof<=0){
	cout<<"\napreciado usuario el margen no se puede ejecutar";
	}else {
		area=anchof*largof;
		cout<<"\nquerido usuario el area de "<<area<<"cm2";
		
	}
	
return 0;

}
