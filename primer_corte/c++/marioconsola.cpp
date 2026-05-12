#include <iostream>
using namespace std;
int edad;

int main(){
	cout<<"querido usuario ingrese la edad: ";
	cin>>edad;
	if(edad>=18){
		cout<<"\nquerido usuario es mayor de edad";
	}
	else{
		cout<<"querido usuario es menor de edad";
	}
	return 0;
}
