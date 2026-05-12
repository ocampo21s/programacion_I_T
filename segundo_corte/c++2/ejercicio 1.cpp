#include<iostream>
using namespace std;

int cont=7, acu=0;
int main(){
	while(cont<=30){
		cout<<"numero "<<cont<<endl;
		acu=acu+cont;
		cont=cont+1;
		
	}
	cout<<"\nquerido usuario la suma de los numeros es "<<acu;
	
	return 0;
}
