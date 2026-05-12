#include <iostream>
using namespace std;

int punt;

int main(){
	
	cout<<"Querido  usuario, por favor ingrese su puntaje: ";
	cin>>punt;
	
	if (punt<70){
		cout<<"Querido usuario su puntaje no aplica para los programas";
	}else{
	}if(punt>= 70 && punt<=79){
		cout<<"Querido usuario su puntaje aplica para ingresar a Tecnologia en Sistemas";
	}else{
		if(punt>= 80 && punt<=89){
			cout<<"Querido usuario su puntaje aplica para ingresar a Ingenieria Industrial o Tecnologia en Sistremas";
		}else{
		if(punt>= 90 && punt<=99){
			cout<<"Querido usuario su puntaje aplica para ingresar a Ingenieria en Sistemas,Ingenieria Industrial o Tecnologia en Sistemas ";
		}else{
		 if(punt==100){
		 	cout<<"Querido usuario su puntaje aplica para ingresar a una Especializacion en Software o puede inscribirse a todos los programas anteriores";
		 }
		}
		}
		}
	
	return 0;
}
