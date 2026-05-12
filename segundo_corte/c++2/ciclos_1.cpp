#include<iostream>
using namespace std;

int cont=0,num,acu=0;

int main(){
	setlocale(LC_ALL,"");
	while(cont<=10){
		cout<<"querido usuario, ingrese el numero "<<cont<<" : "<<endl;
		cin>>num;
		acu=acu+num;
		cont=cont+1;
	}
	
	cout<<"\nquerido usuario la suma de los 10 numeros es "<<acu<<" : "
	
	return 0;
}
